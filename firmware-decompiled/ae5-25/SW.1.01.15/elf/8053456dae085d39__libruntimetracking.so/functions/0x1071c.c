// 功能：ELF 退出清理，0x22038 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1068c 调用 __cxa_finalize，再调用 0x106bc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1071c
// 组件：libruntimetracking.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022038 == '\0') {
    __cxa_finalize(DAT_00022034);
    FUN_000106bc();
    DAT_00022038 = '\x01';
  }
  return;
}
