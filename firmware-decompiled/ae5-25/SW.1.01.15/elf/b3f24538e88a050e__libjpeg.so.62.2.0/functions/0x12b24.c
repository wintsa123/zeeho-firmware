// 功能：ELF 退出清理，0x57254 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12700 调用 __cxa_finalize，再调用 0x12ac4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x12b24
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00057254 == '\0') {
    __cxa_finalize(DAT_00057248);
    FUN_00012ac4();
    DAT_00057254 = '\x01';
  }
  return;
}
