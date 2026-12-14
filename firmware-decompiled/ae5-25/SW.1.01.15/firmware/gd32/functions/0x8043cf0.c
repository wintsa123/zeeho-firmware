// 功能：在车辆状态 8 中按子状态处理解锁过程，维护等待状态与事件通知。
// 名称：FUN_08043cf0
// 地址：0x8043cf0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08043cf0(void)

{
  int iVar1;

  iVar1 = FUN_08021584();
  if (iVar1 == 8) {
    switch(DAT_2000e65e) {
    case 0:
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x1a76,"UNLOCK START");
      FUN_0803c5de(1);
      _DAT_2000e660 = FUN_0803e578();
      DAT_2000e65e = 1;
      break;
    case 1:
      iVar1 = FUN_0803e578();
      if (0x47e < (uint)(iVar1 - _DAT_2000e660)) {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x1a7e,"UNLOCK STOP");
        FUN_0803c5de(0);
        _DAT_2000e660 = FUN_0803e578();
        DAT_2000e65e = 2;
      }
      break;
    case 2:
      iVar1 = FUN_0803c0d8(0x1a);
      if (iVar1 == 1) {
        iVar1 = FUN_0803e578();
        if (200 < (uint)(iVar1 - _DAT_2000e660)) {
          DAT_2000e65d = DAT_2000e65d + 1;
          FUN_080206f0(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x1a8a,"unlockNum=%d",DAT_2000e65d);
          if (DAT_2000e65d < 3) {
            DAT_2000e65e = 0;
          }
          else {
            DAT_2000e65d = 0;
            DAT_2000e65e = 3;
            DAT_20000599 = 0;
          }
        }
      }
      else {
        DAT_20000599 = 1;
        FUN_08020e20(0x27);
      }
      break;
    case 3:
      iVar1 = FUN_0803e578();
      if (7000 < (uint)(iVar1 - _DAT_2000e660)) {
        _DAT_2000e660 = FUN_0803e578();
        DAT_2000e65e = 0;
        FUN_08020e20(0x28);
      }
    }
  }
  return;
}
