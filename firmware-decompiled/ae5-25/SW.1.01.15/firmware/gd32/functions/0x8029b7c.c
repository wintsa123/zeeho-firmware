// 功能：将车辆识别字段整理至 0x20005b88，返回 21 字节上报长度。
// 名称：FUN_08029b7c
// 地址：0x8029b7c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08029b7c(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;

  _DAT_20005b88 = _DAT_20007a60;
  _DAT_20005b8c = _DAT_20007a64;
  _DAT_20005b90 = _DAT_20007a68;
  _DAT_20005b94 = _DAT_20007a6c;
  DAT_20005b98 = DAT_20007a70;
  *param_1 = &DAT_20005b88;
  uVar1 = FUN_0801ff80(&DAT_20005b88,0x11,0xffffffff,1);
  iVar2 = FUN_080258f8(9);
  if (iVar2 != 1) {
    uVar1 = ~uVar1;
  }
  _DAT_20005b99 = uVar1;
  FUN_080207e4(4,&DAT_080531bc,&DAT_20005b88,0x15,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0xa5d);
  return 0x15;
}
