// 功能：功能未能确认；可见调用方 jinit_color_converter。
// 名称：FUN_000403e0
// 地址：0x403e0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

uint FUN_000403e0(void)

{
  if (DAT_0005724c == 0xffffffff) {
    FUN_00040384();
    return (DAT_0005724c & 0x1f) >> 4;
  }
  return (DAT_0005724c & 0x1f) >> 4;
}
