// 功能：功能未能确认；可见将 0 写入 DAT_000c2ba0 的操作。
// 名称：FUN_0001f388
// 地址：0x1f388
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f388(void)

{
  int iVar1;
  undefined4 *puVar2;

  if (DAT_000c2ba0 == 0) {
    return;
  }
  FUN_00023d34("WARNING: found %d unrecognized flag(s):\n");
  if (0 < DAT_000c2ba0) {
    puVar2 = (undefined4 *)0xc2b4c;
    iVar1 = 0;
    do {
      puVar2 = puVar2 + 1;
      FUN_00023d34(&DAT_0003da00,*puVar2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_000c2ba0);
  }
  DAT_000c2ba0 = 0;
  return;
}
