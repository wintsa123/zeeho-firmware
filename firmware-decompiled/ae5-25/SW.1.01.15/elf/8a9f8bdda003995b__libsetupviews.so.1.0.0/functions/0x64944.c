// 功能：ELF 退出清理，0x18d730 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x64614 调用 __cxa_finalize，再调用 0x648e4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x64944
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0018d730 == '\0') {
    __cxa_finalize(DAT_0018d72c);
    FUN_000648e4();
    DAT_0018d730 = '\x01';
  }
  return;
}
