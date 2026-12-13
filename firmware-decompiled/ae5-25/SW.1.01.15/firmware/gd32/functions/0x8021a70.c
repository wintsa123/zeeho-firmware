// 功能：将里程单位复制到车辆信号缓存，VHAL 同步就绪时通知配置项变化，否则记录同步失败。
// 名称：FUN_08021a70
// 地址：0x8021a70
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08021a70(void)

{
  int iVar1;

  DAT_20006a55 = DAT_20007a90;
  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    FUN_0802af30(0x2a);
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x4f3,"EEPS_SyncMileageUnit fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}
