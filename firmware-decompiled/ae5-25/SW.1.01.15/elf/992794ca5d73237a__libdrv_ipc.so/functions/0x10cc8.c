// 功能：ELF 退出清理，0x220a4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10c20 调用 __cxa_finalize，再调用 0x10c68 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10cc8
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220a4 == '\0') {
    __cxa_finalize(DAT_0002209c);
    FUN_00010c68();
    DAT_000220a4 = '\x01';
  }
  return;
}
