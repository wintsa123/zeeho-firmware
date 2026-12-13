// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x1c960
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>
   const&) */

shared_ptr<HierarchicalStateMachine::WorkItem> * __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr
          (shared_ptr<HierarchicalStateMachine::WorkItem> *this,shared_ptr *param_1)

{
  int *piVar1;

  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    atomic::add(piVar1,1);
  }
  return this;
}
