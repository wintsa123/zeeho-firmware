// 功能：构造 PlfCtrlCallback 对象。
// 名称：PlfCtrlCallback
// 地址：0x163fc
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlfCtrlCallback::PlfCtrlCallback(spplfctrl::SPPlatformControlImpl*) */

PlfCtrlCallback * __thiscall
spplfctrl::PlfCtrlCallback::PlfCtrlCallback(PlfCtrlCallback *this,SPPlatformControlImpl *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  BnPlfCtrlCallback::BnPlfCtrlCallback((BnPlfCtrlCallback *)this);
  *(SPPlatformControlImpl **)(this + 0x10) = param_1;
  *(undefined4 *)this = 0x28e14;
  *(undefined4 *)(this + 0x14) = 0x28ea0;
  *(undefined4 *)(this + 4) = 0x28e40;
  return this;
}
