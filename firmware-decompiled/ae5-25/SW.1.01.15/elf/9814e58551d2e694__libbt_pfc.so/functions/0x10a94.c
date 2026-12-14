// 功能：ELF 退出清理，0x230a8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x109f8 调用 __cxa_finalize，再调用 0x10a34 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10a94
// 组件：libbt_pfc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230a8 == '\0') {
    __cxa_finalize(DAT_000230a0);
    FUN_00010a34();
    DAT_000230a8 = '\x01';
  }
  return;
}
