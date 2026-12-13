// 功能：功能未能确认；检查条件 param_1 < 0x80。
// 名称：FUN_001a1060
// 地址：0x1a1060
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte FUN_001a1060(uint param_1)

{
  if (param_1 < 0x80) {
    return (&DAT_002cfa98)[param_1] & 1;
  }
  return 0;
}
