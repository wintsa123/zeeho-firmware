// 功能：ELF 退出清理，0x41f06f6c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x41e9457c 调用 __cxa_finalize，再调用 0x41e9477c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x41e947dc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_41f06f6c == '\0') {
    __cxa_finalize(DAT_41f06f68);
    FUN_41e9477c();
    DAT_41f06f6c = '\x01';
  }
  return;
}
