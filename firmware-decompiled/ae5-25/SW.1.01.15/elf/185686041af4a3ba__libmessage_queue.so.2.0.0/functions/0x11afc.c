// 功能：析构 MessageQueue 对象。
// 名称：~MessageQueue
// 地址：0x11afc
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::~MessageQueue() */

MessageQueue * __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this);
  operator_delete(this,0x88);
  return this;
}
