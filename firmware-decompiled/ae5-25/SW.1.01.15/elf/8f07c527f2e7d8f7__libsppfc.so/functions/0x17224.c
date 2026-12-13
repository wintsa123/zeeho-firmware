// 功能：析构 PlfCtrlCallback 对象。
// 名称：~PlfCtrlCallback
// 地址：0x17224
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000171c8) */
/* WARNING: Removing unreachable block (ram,0x000171b6) */
/* WARNING: Removing unreachable block (ram,0x000171ae) */
/* WARNING: Removing unreachable block (ram,0x000171c0) */
/* WARNING: Removing unreachable block (ram,0x000171a2) */
/* spplfctrl::PlfCtrlCallback::~PlfCtrlCallback() */

PlfCtrlCallback * __thiscall spplfctrl::PlfCtrlCallback::~PlfCtrlCallback(PlfCtrlCallback *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
  BnPlfCtrlCallback::~BnPlfCtrlCallback((BnPlfCtrlCallback *)this);
  return this;
}
