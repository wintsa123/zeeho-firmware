// 功能：实现 getName[abi:cxx11]：查询、读取或获取所需数据；调用 HierarchicalStateMachine::SmHandler::HaltingState::getName_abi_cxx11_、FUN_00018b32，使用字符串 "HaltingState"，返回处理结果。
// 名称：getName[abi:cxx11]
// 地址：0x18b8c
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::HaltingState::getName[abi:cxx11]() */

HaltingState * __thiscall
HierarchicalStateMachine::SmHandler::HaltingState::getName_abi_cxx11_(HaltingState *this)

{
  FUN_00018b32(this,"HaltingState");
  return this;
}
