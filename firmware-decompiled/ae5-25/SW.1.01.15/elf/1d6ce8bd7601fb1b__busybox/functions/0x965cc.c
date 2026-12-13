// 功能：功能未能确认；函数体调用了 FUN_000965b0。
// 名称：FUN_000965cc
// 地址：0x965cc
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000965cc(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = FUN_000965b0(0x8921,param_2,param_1);
  uVar2 = FUN_000965b0(0x8913,param_2 + 0x20,param_1);
  uVar3 = FUN_000965b0(0x8927,param_2 + 0x40,param_1);
  return uVar3 | uVar1 | uVar2;
}
