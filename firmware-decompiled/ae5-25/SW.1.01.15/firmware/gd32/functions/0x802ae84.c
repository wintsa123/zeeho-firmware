// 功能：功能未能确认；可见将 0xa555aa5a 写入 _DAT_200068c8 的操作。
// 名称：entry_0802ae84
// 地址：0x802ae84
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0802ae84(char *param_1,int param_2)

{
  if (param_2 != 4) {
    return;
  }
  if ((((*param_1 == '1') && (param_1[1] == '\x01')) && (param_1[2] == '\x02')) &&
     (param_1[3] == '\x03')) {
    _DAT_200068c8 = 0xa555aa5a;
    FUN_080206f0(3,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/application/sub/CFCP_Cmd4Vhal.c"
                 ,0x58,"Upgrade Request!!!.");
  }
  else {
    FUN_080206f0(3,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/application/sub/CFCP_Cmd4Vhal.c"
                 ,0x5c,"Upgrade Request Error.");
  }
  return;
}
