// 功能：ELF 退出清理，0x210b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10518 调用 __cxa_finalize，再调用 0x105e4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10644
// 组件：basic.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000210b0 == '\0') {
    __cxa_finalize(DAT_00021054);
    FUN_000105e4();
    DAT_000210b0 = '\x01';
  }
  return;
}
