// 功能：ELF 退出清理，0xbbbf8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1dd88 调用 __cxa_finalize，再调用 0x1e4ac 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1e510
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (_edata == '\0') {
    __cxa_finalize(DAT_000b0744);
    FUN_0001e4ac();
    _edata = '\x01';
  }
  return;
}
