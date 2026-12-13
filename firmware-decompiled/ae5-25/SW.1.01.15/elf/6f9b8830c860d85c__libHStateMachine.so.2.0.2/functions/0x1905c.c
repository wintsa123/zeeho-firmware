// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x1905c
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::shared_ptr(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const&) */

shared_ptr<HierarchicalStateMachine::State> * __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::shared_ptr
          (shared_ptr<HierarchicalStateMachine::State> *this,shared_ptr *param_1)

{
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_00018ad2();
  return this;
}
