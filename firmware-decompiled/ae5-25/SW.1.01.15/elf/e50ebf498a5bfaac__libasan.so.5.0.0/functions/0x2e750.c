// 功能：ELF 退出清理，0x132200 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2e68c 调用 __cxa_finalize，再调用 0x2e6f0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x2e750
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00132200 == '\0') {
    __cxa_finalize(DAT_0012f928);
    FUN_0002e6f0();
    DAT_00132200 = '\x01';
  }
  return;
}
