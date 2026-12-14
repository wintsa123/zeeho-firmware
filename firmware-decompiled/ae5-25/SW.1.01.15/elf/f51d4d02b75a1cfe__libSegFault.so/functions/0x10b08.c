// 功能：ELF 退出清理，0x22080 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x105fc 调用 __cxa_finalize，再调用 0x10aa8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10b08
// 组件：libSegFault.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022080 == '\0') {
    __cxa_finalize(DAT_0002207c);
    FUN_00010aa8();
    DAT_00022080 = '\x01';
  }
  return;
}
