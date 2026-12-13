// 功能：功能未能确认；可见将 0 写入 DAT_000321fc 的操作。
// 名称：FUN_00013114
// 地址：0x13114
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00013114(void)

{
  int iVar1;

  if (DAT_000321e8 != 0) {
    if (DAT_000321fc != 0) {
      iVar1 = DAT_000321e8;
      if (DAT_000321e4 != 0) {
        iVar1 = DAT_00032200;
      }
      FUN_00015314(iVar1);
      DAT_000321fc = 0;
    }
    FUN_00015116(DAT_000321e8);
    DAT_000321e8 = 0;
    if (DAT_00032200 != 0) {
      FUN_000153c2();
      FUN_00017450();
      FUN_00015116(DAT_00032200);
      DAT_00032200 = 0;
    }
  }
  return;
}
