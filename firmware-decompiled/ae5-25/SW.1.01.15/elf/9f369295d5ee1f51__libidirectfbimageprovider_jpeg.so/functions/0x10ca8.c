// 功能：ELF 退出清理，0x220b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10be4 调用 __cxa_finalize，再调用 0x10c48 并将该字节置 1。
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
