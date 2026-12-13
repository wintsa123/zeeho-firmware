// 功能：析构 Uevent 对象。
// 名称：~Uevent
// 地址：0x13c18
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* virtual thunk to service_utils::Uevent::~Uevent() */

void __thiscall service_utils::Uevent::~Uevent(Uevent *this)

{
  ~Uevent(this + *(int *)(*(int *)this + -0xc));
  return;
}
