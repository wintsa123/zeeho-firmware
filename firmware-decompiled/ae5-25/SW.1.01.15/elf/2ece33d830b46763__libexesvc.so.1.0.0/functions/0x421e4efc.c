// 功能：ELF 退出清理，0x421fb434 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x421e4e20 调用 __cxa_finalize，再调用 0x421e4e9c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x421e4efc
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_421fb434 == '\0') {
    __cxa_finalize(DAT_421fb430);
    FUN_421e4e9c();
    DAT_421fb434 = '\x01';
  }
  return;
}
