// 功能：构造 IPlfCtrlCallback 对象。
// 名称：IPlfCtrlCallback
// 地址：0x1d074
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::IPlfCtrlCallback::IPlfCtrlCallback() */

IPlfCtrlCallback * __thiscall spplfctrl::IPlfCtrlCallback::IPlfCtrlCallback(IPlfCtrlCallback *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::IInterface::IInterface((IInterface *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
