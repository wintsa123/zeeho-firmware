// 功能：ELF 退出清理，0x3048c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x18b1c 调用 __cxa_finalize，再调用 0x18c08 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x18c68
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003048c == '\0') {
    __cxa_finalize(DAT_00030488);
    FUN_00018c08();
    DAT_0003048c = '\x01';
  }
  return;
}
