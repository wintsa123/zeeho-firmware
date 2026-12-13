// 功能：更新里程单位缓存和配置变更标志，调用 0x8021a70 同步到车辆信号层。
// 名称：FUN_08021ad4
// 地址：0x8021ad4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08021ad4(void)

{
  undefined4 in_r3;

  DAT_20007a90 = (undefined1)in_r3;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x500,"OdoUnit:%d",in_r3);
  DAT_20005738 = 1;
  FUN_08021a70();
  return;
}
