// 功能：功能未能确认；可见将 0x55 写入 _DAT_20005ea4 的操作。
// 名称：FUN_080287f4
// 地址：0x80287f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080287f4(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;

  iVar2 = FUN_08021584();
  if (iVar2 == 0xb) {
    _DAT_20005ea4 = 0x55;
  }
  else if (DAT_200068f4 == '\x01') {
    _DAT_20005ea4 = 0x99;
  }
  else {
    _DAT_20005ea4 = 0x55;
  }
  *param_1 = &DAT_20005ea4;
  if (_DAT_20000208 != _DAT_20005ea4) {
    _DAT_20000208 = _DAT_20005ea4;
    pcVar1 = "ACC OFF";
    if (_DAT_20005ea4 != 0x55) {
      pcVar1 = "ACC ON";
    }
    FUN_080206f0(3,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x6c,"TX ACC Status:%s",pcVar1 + 4);
  }
  return 4;
}
