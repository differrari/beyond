#pragma once

#include "data/format/tokenizer/tokenizer.h"
#include "rules.h"

typedef struct symbol_table symbol_table;

typedef struct codegen codegen;
struct codegen { 
	void* ptr;
	int type;
	void (*register_elem)(codegen instance, int type, Token elem);
	void (*register_subrule)(codegen instance, int type, codegen child);
	void (*debug_print)(codegen instance, int depth);
	bool (*emit_code)(codegen instance);
	bool (*analyze_semantics)(codegen instance, symbol_table *table);
	codegen (*transform)(codegen instance);
	codegen (*get_subscope)(codegen instance);
 };

void codegen_register_elem(codegen instance, int type, Token elem);
void codegen_register_subrule(codegen instance, int type, codegen child);
void codegen_debug_print(codegen instance, int depth);
bool codegen_emit_code(codegen instance);
bool codegen_analyze_semantics(codegen instance, symbol_table *table);
codegen codegen_transform(codegen instance);
codegen codegen_get_subscope(codegen instance);