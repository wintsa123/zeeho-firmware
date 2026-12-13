// 功能：析构 PlfCtrlCallback 对象。
// 名称：~PlfCtrlCallback
// 地址：0x171dc
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017186) */
/* WARNING: Removing unreachable block (ram,0x00017180) */
/* WARNING: Removing unreachable block (ram,0x00017190) */
/* spplfctrl::PlfCtrlCallback::~PlfCtrlCallback() */

PlfCtrlCallback * __thiscall spplfctrl::PlfCtrlCallback::~PlfCtrlCallback(PlfCtrlCallback *this)

{
  *(undefined4 *)this = 0x28e14;
  *(undefined4 *)(this + 0x14) = 0x28ea0;
  *(undefined4 *)(this + 4) = 0x28e40;
  BnPlfCtrlCallback::~BnPlfCtrlCallback((BnPlfCtrlCallback *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
