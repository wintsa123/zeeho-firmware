// 功能：记录仪表升级状态并登记一次性定时回调。
// 名称：FUN_080287b8
// 地址：0x80287b8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080287b8(void)

{
  FUN_080206f0(2,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x909,"DASH_UpgradeSts=1");
  FUN_080412f8(1);
  FUN_08018be4(&LAB_0802877c_1,6000);
  return;
}
