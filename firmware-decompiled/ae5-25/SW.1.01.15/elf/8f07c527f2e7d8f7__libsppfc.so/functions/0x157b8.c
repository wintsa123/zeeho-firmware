// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x157b8
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

void __thiscall android::sp<spplfctrl::IPlfCtrlCallback>::~sp(sp<spplfctrl::IPlfCtrlCallback> *this)

{
  ~sp(this);
  return;
}
