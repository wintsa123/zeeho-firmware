// 功能：检查同步等待标志和启动后的时间差，超过 6000 个计时单位后检查 VHAL 状态并结束等待。
// 名称：FUN_0802e130
// 地址：0x802e130
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802e130(void)

{
  int iVar1;

  if (DAT_20006a95 != '\x01') {
    return;
  }
  iVar1 = FUN_0803e584();
  if (6000 < (uint)(iVar1 - _DAT_20006a98)) {
    iVar1 = FUN_08028764();
    if (iVar1 == 0) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/cfcpTask.c"
                   ,0x44,"VHAL_SYNC_READY");
      FUN_0802831c();
    }
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/cfcpTask.c"
                 ,0x47,"sync timeout");
    DAT_20006a95 = '\0';
  }
  return;
}
