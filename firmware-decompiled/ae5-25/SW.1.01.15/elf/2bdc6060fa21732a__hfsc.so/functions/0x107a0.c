// 功能：ELF 退出清理，0x21128 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10624 调用 __cxa_finalize，再调用 0x10740 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x107a0
// 组件：hfsc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021128 == '\0') {
    __cxa_finalize(DAT_00021064);
    FUN_00010740();
    DAT_00021128 = '\x01';
  }
  return;
}
