// 功能：功能未能确认；函数体调用了 FUN_00010a04。
// 名称：_FINI_0
// 地址：0x10a64
// 组件：libidirectfbimageprovider_gif.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023094 == '\0') {
    __cxa_finalize(PTR_LOOP_00023078);
    FUN_00010a04();
    DAT_00023094 = '\x01';
  }
  return;
}
