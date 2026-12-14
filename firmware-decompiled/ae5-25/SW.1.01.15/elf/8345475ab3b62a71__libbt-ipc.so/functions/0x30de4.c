// 功能：ELF 退出清理，0xd80c0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x30c00 调用 __cxa_finalize，再调用 0x30d84 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x30de4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000d80c0 == '\0') {
    __cxa_finalize(DAT_000d7620);
    FUN_00030d84();
    DAT_000d80c0 = '\x01';
  }
  return;
}
