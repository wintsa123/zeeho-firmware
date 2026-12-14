// 功能：ELF 退出清理，0x2a328 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1255c 调用 __cxa_finalize，再调用 0x125ec 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1264c
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a328 == '\0') {
    __cxa_finalize(DAT_0002a220);
    FUN_000125ec();
    DAT_0002a328 = '\x01';
  }
  return;
}
