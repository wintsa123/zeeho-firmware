// 功能：功能未能确认。
// 名称：FUN_001a1008
// 地址：0x1a1008
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte FUN_001a1008(uint param_1)

{
  if (param_1 < 0x80 && param_1 != 0x20) {
    return (&DAT_002cfa98)[param_1] & 0x5f;
  }
  return 0;
}
