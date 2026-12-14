// 功能：ELF 退出清理，0x2205c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x107f4 调用 __cxa_finalize，再调用 0x10830 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10890
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002205c == '\0') {
    __cxa_finalize(DAT_00022058);
    FUN_00010830();
    DAT_0002205c = '\x01';
  }
  return;
}
