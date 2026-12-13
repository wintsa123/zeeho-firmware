// 功能：析构 MessageQueue 对象。
// 名称：~MessageQueue
// 地址：0x11aea
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* virtual thunk to service_utils::MessageQueue::~MessageQueue() */

void __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this + *(int *)(*(int *)this + -0x10));
  return;
}
