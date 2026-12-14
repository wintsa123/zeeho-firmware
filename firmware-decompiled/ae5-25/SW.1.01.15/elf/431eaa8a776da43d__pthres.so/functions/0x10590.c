// 功能：ELF 退出清理，0x21048 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x104ac 调用 __cxa_finalize，再调用 0x10530 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10590
// 组件：pthres.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021048 == '\0') {
    __cxa_finalize(DAT_00021040);
    FUN_00010530();
    DAT_00021048 = '\x01';
  }
  return;
}
