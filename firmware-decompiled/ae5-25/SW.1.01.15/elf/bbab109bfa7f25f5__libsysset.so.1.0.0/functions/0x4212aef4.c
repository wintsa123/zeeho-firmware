// 功能：ELF 退出清理，0x42148a70 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x42128b74 调用 __cxa_finalize，再调用 0x4212ae94 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x4212aef4
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_42148a70 == '\0') {
    __cxa_finalize(DAT_42148a6c);
    FUN_4212ae94();
    DAT_42148a70 = '\x01';
  }
  return;
}
