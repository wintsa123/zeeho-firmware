// 功能：ELF 退出清理，0x23094 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x109ac 调用 __cxa_finalize，再调用 0x10a04 并将该字节置 1。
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
