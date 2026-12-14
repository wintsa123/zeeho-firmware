// 功能：ELF 退出清理，0x22088 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1092c 调用 __cxa_finalize，再调用 0x10984 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x109e4
// 组件：libidirectfbimageprovider_pnm.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022088 == '\0') {
    __cxa_finalize(PTR_LOOP_0002206c);
    FUN_00010984();
    DAT_00022088 = '\x01';
  }
  return;
}
