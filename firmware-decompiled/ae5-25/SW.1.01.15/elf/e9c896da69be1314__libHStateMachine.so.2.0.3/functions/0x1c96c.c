// 功能：从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x181b0 尾跳到 HierarchicalStateMachine::WorkQueueImpl::shutdown()，本件目标 0x1c888。伪代码可能省略透传参数。
// 名称：shutdown
// 地址：0x1c96c
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::WorkQueue::shutdown() */

void __thiscall HierarchicalStateMachine::WorkQueue::shutdown(WorkQueue *this)

{
  (*(code *)&LAB_000181b4)(*(undefined4 *)(this + 4));
  return;
}
