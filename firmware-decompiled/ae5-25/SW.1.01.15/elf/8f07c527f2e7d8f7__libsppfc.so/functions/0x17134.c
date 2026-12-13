// 功能：析构 BnPlfCtrlCallback 对象。
// 名称：~BnPlfCtrlCallback
// 地址：0x17134
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spplfctrl::BnPlfCtrlCallback::~BnPlfCtrlCallback() */

void __thiscall spplfctrl::BnPlfCtrlCallback::~BnPlfCtrlCallback(BnPlfCtrlCallback *this)

{
  ~BnPlfCtrlCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
