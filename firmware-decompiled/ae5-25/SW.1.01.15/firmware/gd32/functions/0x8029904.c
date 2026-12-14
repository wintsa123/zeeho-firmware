// 功能：将硬件版本缓存从 0x20007cf3 复制到 0x20005b78 开始的工作区供信号 0x16 上报。
// 名称：FUN_08029904
// 地址：0x8029904
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08029904(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;

  _DAT_20005b78 = _DAT_20007cf3;
  _DAT_20005b7c = _DAT_20007cf7;
  _DAT_20005b80 = _DAT_20007cfb;
  *param_1 = &DAT_20005b78;
  uVar1 = FUN_0801ff80(&DAT_20005b78,10,0xffffffff,1);
  iVar2 = FUN_080258f8(10);
  if (iVar2 != 1) {
    uVar1 = ~uVar1;
  }
  _DAT_20005b82 = uVar1;
  FUN_080207e4(4,"HwVersion",&DAT_20005b78,0xe,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x986);
  return 0xe;
}
