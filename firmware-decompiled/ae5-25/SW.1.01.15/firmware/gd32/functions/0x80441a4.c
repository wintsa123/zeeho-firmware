// 功能：按断电事件更新记录字段，结束时清零上电事件记录。
// 名称：FUN_080441a4
// 地址：0x80441a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080441a4(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1;
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x1c03,"recordIngOff event=%d",param_1);
  if (param_1 == 4) {
    iVar1 = FUN_08048ad4();
    if (iVar1 == 2) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x1c08,"IGN_OFF_TYPE_FAC_NFC",iVar2);
      FUN_0801c0b4(4);
    }
    else {
      iVar1 = FUN_08048ad4();
      if (iVar1 == 1) {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x1c0d,"IGN_OFF_TYPE_USE_NFC",iVar2);
        FUN_0801c0b4(7);
      }
    }
    FUN_08048ae0(0);
  }
  else if (param_1 == 0xf) {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1c14,"IGN_OFF_TYPE_BUTT",iVar2);
    FUN_0801c0b4(5);
  }
  else if (param_1 == 0xd) {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1c19,"IGN_OFF_TYPE_REMO",iVar2);
    FUN_0801c0b4(3);
  }
  else if (param_1 == 0x11) {
    iVar1 = FUN_08020c5c();
    if (iVar1 == 1) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x1c20,"IGN_OFF_TYPE_AUTO",iVar2);
      FUN_0801c0b4(1);
    }
    else {
      iVar1 = FUN_08020c5c();
      if (iVar1 == 2) {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x1c25,"AUTO_LOCK_MODE_TIMEOUT",iVar2);
        FUN_0801c0b4(2);
      }
    }
  }
  FUN_0801c0a8(0);
  return;
}
