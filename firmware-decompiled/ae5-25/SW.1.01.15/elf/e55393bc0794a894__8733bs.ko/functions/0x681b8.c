// 功能：功能未能确认。
// 名称：IsHexDigit
// 地址：0x681b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool IsHexDigit(byte param_1)

{
  if ((byte)(param_1 - 0x30) < 10) {
    return true;
  }
  return (byte)((param_1 & 0xdf) + 0xbf) < 6;
}
