// 功能：从 0x20007a48 开始读取标识字段，组装 UUID 上报缓冲区。
// 名称：FUN_0802996c
// 地址：0x802996c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802996c(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;

  _DAT_20005fb0 = _DAT_20007a48;
  _DAT_20005fb4 = _DAT_20007a4c;
  _DAT_20005fb8 = _DAT_20007a50;
  _DAT_20005fbc = _DAT_20007a54;
  DAT_20005fbe = DAT_20007a56;
  *param_1 = &DAT_20005fb0;
  uVar1 = FUN_0801ff80(&DAT_20005fb0,0xf,0xffffffff,1);
  iVar2 = FUN_080258f8(8);
  if (iVar2 != 1) {
    uVar1 = ~uVar1;
  }
  _DAT_20005fbf = uVar1;
  FUN_080207e4(4,&DAT_08053160,&DAT_20005fb0,0x13,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x9b0);
  FUN_080206f0(4,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x9b1,"UUID:%s",&DAT_20005fb0);
  return 0x13;
}
