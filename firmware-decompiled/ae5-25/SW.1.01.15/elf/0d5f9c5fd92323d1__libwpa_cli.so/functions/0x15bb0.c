// 功能：ELF 退出清理，0x33260 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x15ad0 调用 __cxa_finalize，再调用 0x15b50 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x15bb0
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00033260 == '\0') {
    __cxa_finalize(DAT_00033250);
    FUN_00015b50();
    DAT_00033260 = '\x01';
  }
  return;
}
