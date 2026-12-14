// 功能：ELF 退出清理，0x36140 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10e14 调用 __cxa_finalize，再调用 0x1106c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x110cc
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00036140 == '\0') {
    __cxa_finalize(DAT_000360f0);
    FUN_0001106c();
    DAT_00036140 = '\x01';
  }
  return;
}
