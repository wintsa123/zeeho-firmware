// 功能：ELF 退出清理，0x250e4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12f3c 调用 __cxa_finalize，再调用 0x12f6c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x12fcc
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000250e4 == '\0') {
    __cxa_finalize(DAT_000250e0);
    FUN_00012f6c();
    DAT_000250e4 = '\x01';
  }
  return;
}
