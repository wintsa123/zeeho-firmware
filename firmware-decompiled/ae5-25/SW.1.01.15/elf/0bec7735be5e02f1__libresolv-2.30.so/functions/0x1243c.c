// 功能：ELF 退出清理，0x2c160 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1210c 调用 __cxa_finalize，再调用 0x123dc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1243c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002c160 == '\0') {
    __cxa_finalize(DAT_0002c118);
    FUN_000123dc();
    DAT_0002c160 = '\x01';
  }
  return;
}
