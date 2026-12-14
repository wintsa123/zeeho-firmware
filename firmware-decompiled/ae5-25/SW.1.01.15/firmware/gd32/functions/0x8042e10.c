// 功能：识别远光灯开关变化并提交远光灯显示状态。
// 名称：FUN_08042e10
// 地址：0x8042e10
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08042e10(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_0803c0d8(5);
  iVar2 = FUN_0803c0d8(6);
  iVar3 = FUN_08021584();
  if (iVar3 == 9) {
    if ((iVar2 == 0) || (iVar1 == 0)) {
      if (DAT_2000e6cf == '\0') {
        DAT_2000e6cf = '\x01';
        DAT_2000e60d = 1;
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x140a,"highBeamSta = eON");
      }
    }
    else if (DAT_2000e6cf == '\x01') {
      DAT_2000e6cf = '\0';
      DAT_2000e60d = 0;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x1413,"highBeamSta = eOFF");
    }
  }
  else {
    DAT_2000e60d = 0;
    DAT_2000e6cf = '\0';
  }
  FUN_0801c5a8(DAT_2000e60d);
  FUN_0801c548(DAT_2000e60d);
  FUN_0803bfb4(6,DAT_2000e60d);
  FUN_0802b90c(DAT_2000e60d);
  return;
}
