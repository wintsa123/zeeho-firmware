// 功能：析构 WorkQueue 对象。
// 名称：~WorkQueue
// 地址：0x1ceb6
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::WorkQueue::~WorkQueue() */

WorkQueue * __thiscall HierarchicalStateMachine::WorkQueue::~WorkQueue(WorkQueue *this)

{
  shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::putRef
            ((shared_ptr<HierarchicalStateMachine::WorkQueueImpl> *)this);
  return this;
}
