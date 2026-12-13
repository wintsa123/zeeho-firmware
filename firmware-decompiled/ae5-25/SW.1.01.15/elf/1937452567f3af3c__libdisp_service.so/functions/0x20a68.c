// 功能：构造 BnDispControl 对象。
// 名称：BnDispControl
// 地址：0x20a68
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::BnDispControl::BnDispControl() */

BnDispControl * __thiscall dispctrl::BnDispControl::BnDispControl(BnDispControl *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::BnInterface<dispctrl::IDispControl>::BnInterface();
  iVar2 = *in_r1;
  iVar1 = in_r1[0xc];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0xd];
  return this;
}
