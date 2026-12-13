// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x155c4
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

void __thiscall android::sp<spplfctrl::IPlatformControl>::~sp(sp<spplfctrl::IPlatformControl> *this)

{
  ~sp(this);
  return;
}
