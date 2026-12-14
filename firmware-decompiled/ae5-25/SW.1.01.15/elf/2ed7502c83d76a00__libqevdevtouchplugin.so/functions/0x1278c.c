// 功能：ELF 退出清理，0x261b8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x126e4 调用 __cxa_finalize，再调用 0x1272c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1278c
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000261b8 == '\0') {
    __cxa_finalize(DAT_000261b4);
    FUN_0001272c();
    DAT_000261b8 = '\x01';
  }
  return;
}
