// 功能：ELF 退出清理，0x3234c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x17344 调用 __cxa_finalize，再调用 0x1739c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x173fc
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003234c == '\0') {
    __cxa_finalize(DAT_00032284);
    FUN_0001739c();
    DAT_0003234c = '\x01';
  }
  return;
}
