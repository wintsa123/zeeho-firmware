// 功能：构造 PlfCtrlCallback 对象。
// 名称：PlfCtrlCallback
// 地址：0x163d8
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlfCtrlCallback::PlfCtrlCallback(spplfctrl::SPPlatformControlImpl*) */

PlfCtrlCallback * __thiscall
spplfctrl::PlfCtrlCallback::PlfCtrlCallback(PlfCtrlCallback *this,SPPlatformControlImpl *param_1)

{
  undefined4 in_r2;
  undefined4 uVar1;
  int iVar2;

  BnPlfCtrlCallback::BnPlfCtrlCallback((BnPlfCtrlCallback *)this);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x10) = in_r2;
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
