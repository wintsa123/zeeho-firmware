// 功能：ELF 退出清理，0x9985c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2fba8 调用 __cxa_finalize，再调用 0x2fe04 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x2fe64
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0009985c == '\0') {
    __cxa_finalize(DAT_0009983c);
    FUN_0002fe04();
    DAT_0009985c = '\x01';
  }
  return;
}
