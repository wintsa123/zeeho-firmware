// 功能：ELF 退出清理，0x291e0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13090 调用 __cxa_finalize，再调用 0x13584 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x135e4
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000291e0 == '\0') {
    __cxa_finalize(DAT_000291cc);
    FUN_00013584();
    DAT_000291e0 = '\x01';
  }
  return;
}
