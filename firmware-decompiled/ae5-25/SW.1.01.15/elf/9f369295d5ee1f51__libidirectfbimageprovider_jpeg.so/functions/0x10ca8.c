// 功能：功能未能确认；函数体调用了 FUN_00010c48。
// 名称：_FINI_0
// 地址：0x10ca8
// 组件：libidirectfbimageprovider_jpeg.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220b0 == '\0') {
    __cxa_finalize(PTR_LOOP_00022094);
    FUN_00010c48();
    DAT_000220b0 = '\x01';
  }
  return;
}
