// 功能：将更新数据复制至 0x20005ca0 并置位 0x20005da0，供 0x8029474 查询。
// 名称：FUN_08029430
// 地址：0x8029430
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08029430(undefined4 param_1,undefined4 param_2)

{
  FUN_0802028c(&DAT_20005ca0,param_1,param_2);
  DAT_20005da0 = 1;
  FUN_080207e4(4,"SocTxEggUpdate",&DAT_20005ca0,param_2,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x5c2);
  return;
}
