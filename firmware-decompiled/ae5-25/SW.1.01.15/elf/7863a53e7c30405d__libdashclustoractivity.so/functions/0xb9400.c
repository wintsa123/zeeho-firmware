// 功能：ELF 退出清理，0x2135d68 标记非零时直接返回，否则先检查终结函数指针，非空时经 0xaa3ac 调用 __cxa_finalize，再调用 0xb93a0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0xb9400
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_02135d68 == '\0') {
    __cxa_finalize(DAT_02135d08);
    FUN_000b93a0();
    DAT_02135d68 = '\x01';
  }
  return;
}
