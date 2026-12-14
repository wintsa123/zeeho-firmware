// 功能：ELF 退出清理，0x2103c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x103cc 调用 __cxa_finalize，再调用 0x104d8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10538
// 组件：libpcprofile.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002103c == '\0') {
    __cxa_finalize(DAT_00021038);
    FUN_000104d8();
    DAT_0002103c = '\x01';
  }
  return;
}
