// 功能：ELF 退出清理，0x21070 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10394 调用 __cxa_finalize，再调用 0x10418 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10478
// 组件：blackhole.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021070 == '\0') {
    __cxa_finalize(DAT_00021034);
    FUN_00010418();
    DAT_00021070 = '\x01';
  }
  return;
}
