// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x19150
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr(HierarchicalStateMachine::SmHandler::StateInfo*)
    */

shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> * __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
          (shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *this,StateInfo *param_1)

{
  undefined4 *puVar1;

  *(StateInfo **)(this + 4) = param_1;
  if (param_1 == (StateInfo *)0x0) {
    *(undefined4 *)this = 0;
  }
  else {
    puVar1 = operator_new(8);
    *(undefined4 **)this = puVar1;
    *puVar1 = 1;
    puVar1[1] = 0;
  }
  return this;
}
