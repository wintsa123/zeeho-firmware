// 功能：构造 DispControl 对象。
// 名称：DispControl
// 地址：0x20b6c
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::DispControl() */

DispControl * __thiscall dispctrl::DispControl::DispControl(DispControl *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  BnDispControl::BnDispControl((BnDispControl *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[0xf];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0x10];
  return this;
}
