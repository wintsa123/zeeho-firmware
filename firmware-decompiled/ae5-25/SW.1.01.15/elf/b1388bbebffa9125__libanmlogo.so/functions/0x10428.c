// 功能：ELF 退出清理，0x21030 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10398 调用 __cxa_finalize，再调用 0x103c8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10428
// 组件：libanmlogo.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021030 == '\0') {
    __cxa_finalize(DAT_0002102c);
    FUN_000103c8();
    DAT_00021030 = '\x01';
  }
  return;
}
