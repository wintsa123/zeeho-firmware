// 功能：通过过程链接表转发对 android::RefBase::~RefBase 的调用。
// 名称：~RefBase
// 地址：0x1674c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
  ~RefBase(this);
  return;
}
