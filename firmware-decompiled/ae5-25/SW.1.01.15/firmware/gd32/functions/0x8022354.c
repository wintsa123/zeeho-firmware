// 功能：同步声音总开关配置，检查 VHAL 就绪状态，按分支提交 IPCSET_ITEM6 或记录同步失败。
// 名称：FUN_08022354
// 地址：0x8022354
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08022354(void)

{
  int iVar1;

  DAT_20006a23 = DAT_20006a23 & 0x3f | (byte)(((DAT_20007ed0 & 0x1f) >> 4) << 6);
  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    FUN_0802af30(0x3c);
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x8af,"EEPS_SyncALLSoundSwitchSetting fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}
