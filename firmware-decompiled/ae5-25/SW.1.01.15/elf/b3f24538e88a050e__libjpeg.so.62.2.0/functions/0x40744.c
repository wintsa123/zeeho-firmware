// 功能：功能未能确认；可见调用方 jinit_forward_dct。
// 名称：FUN_00040744
// 地址：0x40744
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

uint FUN_00040744(void)

{
  if (DAT_0005724c == 0xffffffff) {
    FUN_00040384();
    return (DAT_0005724c & 0x1f) >> 4;
  }
  return (DAT_0005724c & 0x1f) >> 4;
}
