// 功能：通过过程链接表转发对 android::Thread::~Thread 的调用。
// 名称：~Thread
// 地址：0x115f4
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void __thiscall android::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  return;
}
