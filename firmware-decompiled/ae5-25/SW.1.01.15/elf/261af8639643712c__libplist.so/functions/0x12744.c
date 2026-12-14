// 功能：ELF 退出清理，0x28218 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x125ec 调用 __cxa_finalize，再调用 0x126e4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x12744
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028218 == '\0') {
    __cxa_finalize(DAT_000281c8);
    FUN_000126e4();
    DAT_00028218 = '\x01';
  }
  return;
}
