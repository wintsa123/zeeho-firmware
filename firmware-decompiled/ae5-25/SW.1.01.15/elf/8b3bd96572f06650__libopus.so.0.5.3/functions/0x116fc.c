// 功能：ELF 退出清理，0x4d1bc 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x114f0 调用 __cxa_finalize，再调用 0x1169c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x116fc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0004d1bc == '\0') {
    __cxa_finalize(DAT_0004d1b8);
    FUN_0001169c();
    DAT_0004d1bc = '\x01';
  }
  return;
}
