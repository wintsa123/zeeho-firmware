// 功能：在车辆运行状态下检查输入并记录扬声器状态变化，更新两个输出字段。
// 名称：FUN_08043998
// 地址：0x8043998
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08043998(int param_1)

{
  int iVar1;

  if (param_1 == 1) {
    return;
  }
  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    iVar1 = FUN_0803c468(4);
    if (iVar1 == 0) {
      _DAT_2000e69c = 0;
      iVar1 = FUN_0803c0d8(7);
      if (iVar1 == 0) {
        if (DAT_20000598 == '\x01') {
          return;
        }
        if (DAT_2000e720 == '\0') {
          DAT_2000e720 = '\x01';
          DAT_2000e636 = '\x01';
          FUN_080206f0(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x19e1,"spk_sta=ON");
          _DAT_2000e6d0 = FUN_0803e584();
        }
      }
      else {
        if (DAT_2000e720 == '\x01') {
          DAT_2000e720 = '\0';
          DAT_2000e636 = '\0';
          FUN_080206f0(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x19eb,"spk_sta=OFF");
        }
        iVar1 = FUN_08021584();
        if (iVar1 == 9) {
          DAT_20000598 = '\0';
        }
      }
      if ((DAT_2000e636 == '\x01') &&
         (iVar1 = FUN_0803e584(), 30000 < (uint)(iVar1 - _DAT_2000e6d0))) {
        DAT_2000e636 = '\0';
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x1a05,"spk_sta=OFF");
      }
    }
    else {
      _DAT_2000e69c = _DAT_2000e69c + 1;
      if (0x27 < _DAT_2000e69c) {
        _DAT_2000e69c = 0;
        FUN_0803c458(4);
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x19f9,"clear speaker short");
      }
      DAT_2000e636 = '\0';
    }
  }
  else {
    DAT_2000e636 = '\0';
  }
  FUN_0803bfb4(0xd,DAT_2000e636);
  FUN_0801c56c(DAT_2000e636);
  FUN_0801c590(DAT_2000e636);
  return;
}
