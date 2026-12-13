// 功能：功能未能确认；函数体调用了 FUN_00027560、FUN_00026fc8。
// 名称：FUN_000144ec
// 地址：0x144ec
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_000144ec(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00027560(0xc80);
  if ((iVar1 != 0) && (iVar2 = FUN_00026fc8(iVar1,param_1), iVar2 == 0)) {
    DAT_0003ef04[param_1] = iVar1;
    return iVar1;
  }
  FUN_0001f598("<jemalloc>: Error initializing arena\n");
  if (DAT_0003e3c8 != '\0') {
    FUN_0000d860();
  }
  return *DAT_0003ef04;
}
