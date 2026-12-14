// 功能：按车辆状态处理关锁和延后等待，维护计时标志。
// 名称：FUN_08043f04
// 地址：0x8043f04
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08043f04(void)

{
  int iVar1;

  iVar1 = FUN_08021584();
  if ((((((iVar1 == 0xb) || (iVar1 = FUN_08021584(), iVar1 == 0x10)) ||
        (iVar1 = FUN_08021584(), iVar1 == 0xe)) ||
       ((iVar1 = FUN_08021584(), iVar1 == 0xf || (iVar1 = FUN_08021584(), iVar1 == 0x13)))) ||
      ((iVar1 = FUN_08021584(), iVar1 == 5 || (iVar1 = FUN_08021584(), iVar1 == 6)))) &&
     ((byte)(DAT_2000e624 - 8U) < 2)) {
    if (DAT_2000e610 == '\x01') {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x1b0b,"lock start");
      FUN_0803c5de(2);
      FUN_08018be4(0x80402c1,0x47e);
      _DAT_2000e614 = FUN_0803e578();
      DAT_2000e610 = '\x02';
    }
    else if (DAT_2000e610 == '\x02') {
      iVar1 = FUN_0803e578();
      if (0x47e < (uint)(iVar1 - _DAT_2000e614)) {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x1b14,"lock stop");
        FUN_0803c5de(0);
        _DAT_2000e614 = FUN_0803e578();
        DAT_2000e65e = 0;
        DAT_2000e624 = '\0';
      }
    }
    else if ((DAT_2000e610 == '\0') &&
            (iVar1 = FUN_0803e578(), 1000 < (uint)(iVar1 - _DAT_2000e614))) {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x1b03,"lock 1s delay");
      DAT_2000e610 = '\x01';
    }
  }
  return;
}
