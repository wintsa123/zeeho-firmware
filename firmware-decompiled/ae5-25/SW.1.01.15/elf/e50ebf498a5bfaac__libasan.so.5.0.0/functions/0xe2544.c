// 功能：功能未能确认；可见将 0 写入 DAT_00189aa0 的操作。
// 名称：FUN_000e2544
// 地址：0xe2544
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e2544(void)

{
  int iVar1;
  undefined4 *puVar2;

  if (DAT_00189aa0 == 0) {
    return;
  }
  FUN_000e6ef0("WARNING: found %d unrecognized flag(s):\n");
  if (0 < DAT_00189aa0) {
    puVar2 = (undefined4 *)&DAT_00189a4c;
    iVar1 = 0;
    do {
      puVar2 = puVar2 + 1;
      FUN_000e6ef0(&DAT_00111784,*puVar2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00189aa0);
  }
  DAT_00189aa0 = 0;
  return;
}
