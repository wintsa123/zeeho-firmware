// 功能：检查 0x20005da0 的接收标志，转发 0x20005ca1 起的变长数据并清除标志。
// 名称：FUN_08029474
// 地址：0x8029474
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08029474(void)

{
  bool bVar1;

  bVar1 = DAT_20005da0 == '\x01';
  if (bVar1) {
    FUN_0801db44(0x94,0x20005ca1,DAT_20005ca0);
    FUN_080207e4(4,"TxEggUpdate",0x20005ca1,DAT_20005ca0,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x5df);
    DAT_20005da0 = '\0';
  }
  return bVar1;
}
