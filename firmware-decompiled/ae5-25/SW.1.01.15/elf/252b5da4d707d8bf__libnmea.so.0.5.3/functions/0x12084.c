// 功能：ELF 退出清理，0x261d8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11bcc 调用 __cxa_finalize，再调用 0x12024 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x12084
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000261d8 == '\0') {
    __cxa_finalize(DAT_000261c8);
    FUN_00012024();
    DAT_000261d8 = '\x01';
  }
  return;
}
