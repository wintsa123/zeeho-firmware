// 功能：ELF 退出清理，0x6b7d4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x36f50 调用 __cxa_finalize，再调用 0x37108 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x37168
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (_edata == '\0') {
    __cxa_finalize(DAT_0006b7c0);
    FUN_00037108();
    _edata = '\x01';
  }
  return;
}
