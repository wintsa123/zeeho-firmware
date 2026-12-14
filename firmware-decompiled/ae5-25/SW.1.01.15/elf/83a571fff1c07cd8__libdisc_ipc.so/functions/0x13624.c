// 功能：ELF 退出清理，0x27050 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13594 调用 __cxa_finalize，再调用 0x135c4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x13624
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00027050 == '\0') {
    __cxa_finalize(DAT_0002704c);
    FUN_000135c4();
    DAT_00027050 = '\x01';
  }
  return;
}
