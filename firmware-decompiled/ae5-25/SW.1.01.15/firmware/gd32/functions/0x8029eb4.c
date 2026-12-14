// 功能：信号 0x2b（属性 0x21709302）的取数回调，返回缓冲区 0x20005f7c 和长度 8 字节。
// 名称：FUN_08029eb4
// 地址：0x8029eb4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08029eb4(undefined4 *param_1)

{
  char cVar1;

  DAT_20005f7c = DAT_20006a61;
  DAT_20005f7d = DAT_20006a60;
  cVar1 = FUN_08022820();
  DAT_20005f7e = cVar1 << 4 | DAT_20006a54 & 0xf;
  DAT_20005f7f = DAT_20005f7f & 0xf | DAT_20006a64 << 6 | (DAT_20006a62 & 3) << 4;
  DAT_20005f80 = DAT_20005f80 & 0xf | DAT_20006a65 << 4;
  DAT_20005f82 = DAT_20007e36;
  DAT_20005f81 = DAT_20005f81 & 0xf | DAT_20006a68 << 4;
  if (DAT_20006a61 != DAT_20005f7c) {
    FUN_080206f0(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xc58,"tx ABS %d",DAT_20005f7c);
  }
  if ((DAT_20007a9e & 7) >> 1 != (uint)DAT_20005f7d) {
    FUN_080206f0(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xc5c,"tx TC %d",(uint)DAT_20005f7d);
  }
  if (DAT_20007ed0 >> 7 != DAT_20005f7e >> 4) {
    FUN_080206f0(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xc60,"tx EmgyBrkFlash %d",DAT_20005f7e >> 4);
  }
  if (DAT_20006a64 != DAT_20005f7f >> 6) {
    FUN_080206f0(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xc64,"tx autoLight %d",DAT_20005f7f >> 6);
  }
  *param_1 = &DAT_20005f7c;
  return 8;
}
