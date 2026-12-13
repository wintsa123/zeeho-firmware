// 功能：构造 IDispControl 对象。
// 名称：IDispControl
// 地址：0x1fc9c
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::IDispControl::IDispControl() */

IDispControl * __thiscall dispctrl::IDispControl::IDispControl(IDispControl *this)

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
