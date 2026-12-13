// 功能：功能未能确认。
// 名称：IsHexDigit
// 地址：0x69902
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool IsHexDigit(byte param_1)

{
  if ((byte)(param_1 - 0x30) < 10) {
    return true;
  }
  return (byte)((param_1 & 0xdf) + 0xbf) < 6;
}
