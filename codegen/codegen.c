#include "codegen/codegen.h"
#include "string/string.h"
#include "semantic/sem_analysis.h"

void codegen_register_elem(codegen instance, int type, Token elem){
	if (instance.register_elem){
		return instance.register_elem(instance, type, elem);
	}
	
}

void codegen_register_subrule(codegen instance, int type, codegen child){
	if (instance.register_subrule){
		return instance.register_subrule(instance, type, child);
	}
	
}

void codegen_debug_print(codegen instance, int depth){
    if (instance.debug_print){
		return instance.debug_print(instance, depth);
	}
	
}

bool codegen_emit_code(codegen instance){
	if (instance.emit_code){
		return instance.emit_code(instance);
	}
	
	return (bool){};
}

bool codegen_analyze_semantics(codegen instance, symbol_table *table){
	if (instance.analyze_semantics){
		return instance.analyze_semantics(instance, table);
	}
	
	return true;
}

codegen codegen_transform(codegen instance){
	if (instance.transform){
		return instance.transform(instance);
	}
	
	return (codegen){};
}

codegen codegen_get_subscope(codegen instance){
	if (instance.get_subscope){
		return instance.get_subscope(instance);
	}
	
	return (codegen){};
}
