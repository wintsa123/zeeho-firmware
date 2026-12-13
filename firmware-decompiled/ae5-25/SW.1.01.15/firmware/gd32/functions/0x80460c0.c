// 功能：功能未能确认；涉及车辆状态管理，日志含“ShoPrsCustBtnSet1=%d”；写入全局状态 0x2000e691、0x2000e768；可见读取计时值。
// 名称：FUN_080460c0
// 地址：0x80460c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080460c0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_08021584();
  if ((iVar1 == 9) && (iVar1 = FUN_0803e584(), 3000 < (uint)(iVar1 - _DAT_2000e768))) {
    iVar1 = FUN_0803c0d8(0xe);
    if ((iVar1 == 0) && (iVar1 = FUN_08023a7c(), iVar1 == 0)) {
      if (DAT_2000e691 == '\0') {
        DAT_2000e691 = '\x01';
        _DAT_2000e768 = FUN_0803e584();
        uVar2 = FUN_08023ae8();
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2be6,"ShoPrsCustBtnSet1=%d",uVar2);
        iVar1 = FUN_08023ae8();
        if (iVar1 == 1) {
          iVar1 = FUN_08023bfc();
          FUN_080206f0(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x2bed,"SayhelloSoundSet1=%d",iVar1);
          if ((iVar1 - 1U & 0xff) < 8) {
            FUN_080308ac(iVar1,9,1);
          }
        }
        else if (iVar1 == 2) {
          iVar1 = FUN_08023b74();
          FUN_080206f0(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x2bfc,"SayhelloSoundSet2=%d",iVar1);
          if (((iVar1 - 1U & 0xff) < 8) && (iVar3 = FUN_08021584(), iVar3 == 9)) {
            FUN_080308ac(iVar1,9,1);
          }
        }
      }
    }
    else {
      DAT_2000e691 = '\0';
    }
    iVar1 = FUN_0803c0d8(0x10);
    if ((iVar1 == 0) && (iVar1 = FUN_08023a7c(), iVar1 == 0)) {
      if (DAT_2000e692 == '\0') {
        DAT_2000e692 = '\x01';
        _DAT_2000e768 = FUN_0803e584();
        uVar2 = FUN_080239f0();
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2c23,"ShoPrsCustBtnSet2=%d",uVar2);
        iVar1 = FUN_080239f0();
        if (iVar1 == 1) {
          iVar1 = FUN_08023bfc();
          FUN_080206f0(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x2c2a,"SayhelloSoundSet1=%d",iVar1);
          if ((iVar1 - 1U & 0xff) < 8) {
            FUN_080308ac(iVar1,9,1);
          }
        }
        else if (iVar1 == 2) {
          iVar1 = FUN_08023b74();
          FUN_080206f0(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x2c39,"SayhelloSoundSet2=%d",iVar1);
          if (((iVar1 - 1U & 0xff) < 8) && (iVar3 = FUN_08021584(), iVar3 == 9)) {
            FUN_080308ac(iVar1,9,1);
          }
        }
      }
    }
    else {
      DAT_2000e692 = '\0';
    }
  }
  return;
}
