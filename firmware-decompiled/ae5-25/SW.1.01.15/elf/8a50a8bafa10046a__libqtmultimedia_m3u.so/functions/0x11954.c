// 功能：ELF 退出清理，0x2311c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x118a0 调用 __cxa_finalize，再调用 0x118f4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11954
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002311c == '\0') {
    __cxa_finalize(DAT_00023118);
    FUN_000118f4();
    DAT_0002311c = '\x01';
  }
  return;
}
