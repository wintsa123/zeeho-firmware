// 功能：功能未能确认；可见对 _DAT_2000e80c 执行掩码为 0xffffff7f 的按位与操作。
// 名称：FUN_0804970c
// 地址：0x804970c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804970c(void)

{
  int iVar1;
  undefined1 local_12 [2];

  FUN_080206f0(3,&DAT_08052424,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
               ,0x48f,"MainModuleVer:%s","CF_BASE_V0110");
  FUN_080206f0(3,&DAT_08052424,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
               ,0x490,"App Version: %s",&DAT_08057958);
  FUN_080206f0(3,&DAT_08052424,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
               ,0x491,"wakeSource:%X",_DAT_2000e80c);
  if ((_DAT_2000e80c & 0x7c) != 0) {
    _DAT_2000e80c = _DAT_2000e80c & 0xffffff7f;
  }
  if ((_DAT_2000e80c & 1) != 0) {
    FUN_080206f0(3,&DAT_08052424,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                 ,0x4ad,"wake by BLE_state=%d",_DAT_2000e80c & 1);
  }
  if ((_DAT_2000e80c & 2) != 0) {
    FUN_080206f0(3,&DAT_08052424,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                 ,0x4af,"wake by BLE_send=%d",(_DAT_2000e80c & 3) >> 1);
  }
  if ((_DAT_2000e80c & 4) != 0) {
    FUN_080206f0(3,&DAT_08052424,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                 ,0x4c5,"wake by NFC=%d",(_DAT_2000e80c & 7) >> 2);
    iVar1 = FUN_0803d080(0x16,local_12);
    if (iVar1 == 0) {
      FUN_08048ae0(local_12[0]);
    }
    else {
      FUN_08048ae0(0);
    }
    FUN_0803d048(0x16,0);
    FUN_08020e20(4);
  }
  if ((_DAT_2000e80c & 8) != 0) {
    FUN_080206f0(3,&DAT_08052424,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                 ,0x4d8,"wake by CHARGE=%d",(_DAT_2000e80c & 0xf) >> 3);
    FUN_0803f9bc(2,1);
    FUN_08041ffc(1);
  }
  if ((_DAT_2000e80c & 0x10) != 0) {
    FUN_080206f0(3,&DAT_08052424,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                 ,0x4e0,"wake by TBOX=%d",(_DAT_2000e80c & 0x1f) >> 4);
    FUN_0803f9bc(3,1);
  }
  if ((_DAT_2000e80c & 0x20) != 0) {
    FUN_080206f0(3,&DAT_08052424,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                 ,0x4e7,"wake by HI_VDD=%d",(_DAT_2000e80c & 0x3f) >> 5);
    FUN_0803f9bc(4,1);
  }
  if ((_DAT_2000e80c & 0x40) != 0) {
    FUN_080206f0(3,&DAT_08052424,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                 ,0x4ee,"wake by P_KEY=%d",(_DAT_2000e80c & 0x7f) >> 6);
    FUN_0803f9bc(5,1);
  }
  if ((char)DAT_2000e80c < '\0') {
    FUN_080206f0(3,&DAT_08052424,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                 ,0x4fc,"wake by MEMS_INT1=%d",DAT_2000e80c >> 7);
    FUN_0803f9bc(7,1);
    FUN_080341ec(1);
  }
  else {
    FUN_08034838();
  }
  if ((_DAT_2000e80c & 0x100) != 0) {
    FUN_080206f0(3,&DAT_08052424,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
                 ,0x508,"wake by RTC=%d",_DAT_2000e80c >> 8 & 1);
  }
  return;
}
