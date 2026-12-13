// 功能：通过过程链接表转发对 service_utils::EventLooper::~EventLooper 的调用。
// 名称：~EventLooper
// 地址：0x12e58
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

void __thiscall service_utils::EventLooper::~EventLooper(EventLooper *this)

{
  ~EventLooper(this);
  return;
}
