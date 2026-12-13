// 功能：功能未能确认；函数体调用了 FUN_00040384。
// 名称：FUN_000407ec
// 地址：0x407ec
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

uint FUN_000407ec(void)

{
  if (DAT_0005724c == 0xffffffff) {
    FUN_00040384();
    return (DAT_0005724c & 0x1f) >> 4;
  }
  return (DAT_0005724c & 0x1f) >> 4;
}
