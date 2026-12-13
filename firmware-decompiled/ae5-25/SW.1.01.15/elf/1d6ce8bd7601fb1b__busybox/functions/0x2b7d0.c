// 功能：功能未能确认；函数体调用了 FUN_00097a02。
// 名称：FUN_0002b7d0
// 地址：0x2b7d0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0002b7d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00097a02(&DAT_000a9bbc,param_1,param_3,param_4,param_4);
  uVar2 = iVar1 + 1;
  if ((uVar2 != 0) && (1 < iVar1 - 4U)) {
    uVar2 = uVar2 | 0x80;
  }
  return uVar2;
}
