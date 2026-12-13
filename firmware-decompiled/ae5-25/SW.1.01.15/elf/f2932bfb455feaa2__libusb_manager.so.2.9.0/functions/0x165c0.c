// 功能：通过过程链接表转发对 android::Mutex::Autolock::~Autolock 的调用。
// 名称：~Autolock
// 地址：0x165c0
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall android::Mutex::Autolock::~Autolock(Autolock *this)

{
  ~Autolock(this);
  return;
}
