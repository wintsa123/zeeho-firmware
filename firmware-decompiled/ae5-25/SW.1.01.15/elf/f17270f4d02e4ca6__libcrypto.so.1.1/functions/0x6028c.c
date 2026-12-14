// 功能：ELF 退出清理，0x1dc708 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x5fa4c 调用 __cxa_finalize，再调用 0x6022c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x6028c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_001dc708 == '\0') {
    __cxa_finalize(DAT_001db7b8);
    FUN_0006022c();
    DAT_001dc708 = '\x01';
  }
  return;
}
