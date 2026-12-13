// 功能：功能未能确认；函数体调用了 FUN_00010ee8。
// 名称：_FINI_0
// 地址：0x10f48
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023114 == '\0') {
    __cxa_finalize(PTR_LOOP_000230ac);
    FUN_00010ee8();
    DAT_00023114 = '\x01';
  }
  return;
}
