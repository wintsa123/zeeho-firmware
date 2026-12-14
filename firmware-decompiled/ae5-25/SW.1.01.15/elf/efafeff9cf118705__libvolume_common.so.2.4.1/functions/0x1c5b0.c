// 功能：ELF 退出清理，0x342b4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1c484 调用 __cxa_finalize，再调用 0x1c550 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1c5b0
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000342b4 == '\0') {
    __cxa_finalize(DAT_000342b0);
    FUN_0001c550();
    DAT_000342b4 = '\x01';
  }
  return;
}
