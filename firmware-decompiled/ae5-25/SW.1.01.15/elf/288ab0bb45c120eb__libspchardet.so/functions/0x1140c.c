// 功能：ELF 退出清理，0x391d0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11378 调用 __cxa_finalize，再调用 0x113ac 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1140c
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000391d0 == '\0') {
    __cxa_finalize(DAT_000390b8);
    FUN_000113ac();
    DAT_000391d0 = '\x01';
  }
  return;
}
