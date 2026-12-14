// 功能：ELF 退出清理，0x57c40 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14674 调用 __cxa_finalize，再调用 0x146cc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1472c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00057c40 == '\0') {
    __cxa_finalize(DAT_000552d4);
    FUN_000146cc();
    DAT_00057c40 = '\x01';
  }
  return;
}
