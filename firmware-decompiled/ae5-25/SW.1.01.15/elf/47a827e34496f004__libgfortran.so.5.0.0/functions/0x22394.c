// 功能：ELF 退出清理，0xc47f0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2218c 调用 __cxa_finalize，再调用 0x22334 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x22394
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000c47f0 == '\0') {
    __cxa_finalize(DAT_000c45e8);
    FUN_00022334();
    DAT_000c47f0 = '\x01';
  }
  return;
}
