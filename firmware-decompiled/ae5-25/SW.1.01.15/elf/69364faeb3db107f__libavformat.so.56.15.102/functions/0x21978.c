// 功能：ELF 退出清理，0xec26c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1e888 调用 __cxa_finalize，再调用 0x21918 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x21978
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000ec26c == '\0') {
    __cxa_finalize(DAT_000e5b64);
    FUN_00021918();
    DAT_000ec26c = '\x01';
  }
  return;
}
