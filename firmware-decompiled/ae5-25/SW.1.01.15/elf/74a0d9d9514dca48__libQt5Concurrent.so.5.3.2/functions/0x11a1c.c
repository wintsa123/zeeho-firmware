// 功能：ELF 退出清理，0x230e8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1196c 调用 __cxa_finalize，再调用 0x119bc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11a1c
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230e8 == '\0') {
    __cxa_finalize(DAT_000230e0);
    FUN_000119bc();
    DAT_000230e8 = '\x01';
  }
  return;
}
