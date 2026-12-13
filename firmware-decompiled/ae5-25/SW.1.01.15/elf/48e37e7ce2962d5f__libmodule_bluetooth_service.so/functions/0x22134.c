// 功能：构造 RG440_BlueTooth 对象。
// 名称：RG440_BlueTooth
// 地址：0x22134
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::RG440_BlueTooth() */

RG440_BlueTooth * __thiscall spbt::RG440_BlueTooth::RG440_BlueTooth(RG440_BlueTooth *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  spbt::BlueTooth::BlueTooth((BlueTooth *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[0x12];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0x13];
  registerBTCallback(this,0,10);
  return this;
}
