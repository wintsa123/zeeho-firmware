// 功能：功能未能确认；可见将 0 写入 DAT_20005b72 的操作。
// 名称：FUN_0802831c
// 地址：0x802831c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802831c(void)

{
  if (DAT_200058ec == '\x01') {
    return;
  }
  if (DAT_20005b73 == '\x01') {
    DAT_20005b72 = 0;
    DAT_20000205 = 0xff;
    _DAT_20005b70 = 0;
    DAT_20005b74 = 0;
  }
  FUN_0802af74();
  DAT_200058ec = 1;
  FUN_080206f0(3,"CFCP_VHAL",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
               ,0x29f,"VHAL is ready, Report Sync Info.send info ");
  FUN_08027f4c();
  return;
}
