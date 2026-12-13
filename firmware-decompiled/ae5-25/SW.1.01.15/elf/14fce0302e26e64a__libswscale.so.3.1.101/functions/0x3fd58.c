// 功能：功能未能确认；检查条件 param_1 < 0x14d。
// 名称：sws_isSupportedEndiannessConversion
// 地址：0x3fd58
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

uint sws_isSupportedEndiannessConversion(uint param_1)

{
  if (param_1 < 0x14d) {
    return ((byte)(&DAT_00047790)[param_1] & 7) >> 2;
  }
  return 0;
}
