// 功能：ELF 退出清理，0xd06f4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x484c4 调用 __cxa_finalize，再调用 0x48d08 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x48d68
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000d06f4 == '\0') {
    __cxa_finalize(DAT_000d06c8);
    FUN_00048d08();
    DAT_000d06f4 = '\x01';
  }
  return;
}
