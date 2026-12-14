// 功能：ELF 退出清理，0x23114 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10e70 调用 __cxa_finalize，再调用 0x10ee8 并将该字节置 1。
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
