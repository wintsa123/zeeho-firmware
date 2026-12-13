// 功能：通过过程链接表转发对 HierarchicalStateMachine::shared_ptr::putRef 的调用。
// 名称：putRef
// 地址：0x183c0
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::putRef
          (shared_ptr<HierarchicalStateMachine::WorkQueueImpl> *this)

{
  putRef(this);
  return;
}
