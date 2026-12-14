// 功能：ELF 退出清理，0x478730 标记非零时直接返回，否则先检查终结函数指针，非空时经 0xe999c 调用 __cxa_finalize，再调用 0xea27c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0xea2e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00478730 == '\0') {
    __cxa_finalize(DAT_0046d1b0);
    FUN_000ea27c();
    DAT_00478730 = '\x01';
  }
  return;
}
