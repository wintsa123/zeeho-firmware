// 功能：通过过程链接表转发对 service_utils::MessageQueue::~MessageQueue 的调用。
// 名称：~MessageQueue
// 地址：0x11560
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  ~MessageQueue(this);
  return;
}
