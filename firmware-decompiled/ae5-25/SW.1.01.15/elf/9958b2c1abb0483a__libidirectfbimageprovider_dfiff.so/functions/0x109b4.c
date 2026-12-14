// 功能：ELF 退出清理，0x22084 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10900 调用 __cxa_finalize，再调用 0x10954 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x109b4
// 组件：libidirectfbimageprovider_dfiff.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022084 == '\0') {
    __cxa_finalize(PTR_LOOP_00022068);
    FUN_00010954();
    DAT_00022084 = '\x01';
  }
  return;
}
