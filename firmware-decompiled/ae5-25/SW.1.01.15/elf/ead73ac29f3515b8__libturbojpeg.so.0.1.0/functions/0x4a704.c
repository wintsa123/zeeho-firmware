// 功能：功能未能确认；函数体调用了 FUN_0004a3f4。
// 名称：FUN_0004a704
// 地址：0x4a704
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

uint FUN_0004a704(void)

{
  if (DAT_00062290 == 0xffffffff) {
    FUN_0004a3f4();
    return (DAT_00062290 & 0x1f) >> 4;
  }
  return (DAT_00062290 & 0x1f) >> 4;
}
