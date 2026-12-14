// 功能：ELF 退出清理，0x230e4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10f84 调用 __cxa_finalize，再调用 0x10fdc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1103c
// 组件：libidirectfbimageprovider_png.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230e4 == '\0') {
    __cxa_finalize(DAT_000230c4);
    FUN_00010fdc();
    DAT_000230e4 = '\x01';
  }
  return;
}
