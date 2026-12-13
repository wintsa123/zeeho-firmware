// 功能：功能未能确认；检查条件 param_1 < 0x14d。
// 名称：sws_isSupportedInput
// 地址：0x3fd18
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

byte sws_isSupportedInput(uint param_1)

{
  if (param_1 < 0x14d) {
    return (&DAT_00047790)[param_1] & 1;
  }
  return 0;
}
