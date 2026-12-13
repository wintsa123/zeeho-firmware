// 功能：功能未能确认；可见返回表达式 iVar1 == 1。
// 名称：FUN_08021e30
// 地址：0x8021e30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08021e30(void)

{
  int iVar1;

  DAT_20006a64 = DAT_20007a9e & 1;
  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    FUN_0802af30(0x12);
    FUN_0802af30(0x2b);
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x62a,"EEPS_SyncAutoHeadLight fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}
