// 功能：检查 TBOX 日志同步反馈，并按完成状态清理请求。
// 名称：FUN_080414f8
// 地址：0x80414f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080414f8(void)

{
  int iVar1;

  iVar1 = FUN_0801bb40();
  if (iVar1 == 1) {
    if (DAT_2000e6b2 == '\0') {
      DAT_2000e6b2 = '\x01';
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x3e9,"TBOX_SyncObtTBOXLogsFb=1");
    }
  }
  else {
    DAT_2000e6b2 = '\0';
  }
  iVar1 = FUN_0801bb34();
  if (iVar1 == 1) {
    if ((DAT_2000e6b4 == '\0') && (iVar1 = FUN_0802d1ec(0,6), iVar1 == 1)) {
      DAT_2000e6b4 = '\x01';
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x3f8,"TBOX_SyncObtDASHLogs=1");
    }
  }
  else if ((DAT_2000e6b4 == '\x01') && (iVar1 = FUN_0802d1ec(0), iVar1 == 1)) {
    DAT_2000e6b4 = '\0';
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x403,"TBOX_SyncObtDASHLogs=0");
  }
  return;
}
