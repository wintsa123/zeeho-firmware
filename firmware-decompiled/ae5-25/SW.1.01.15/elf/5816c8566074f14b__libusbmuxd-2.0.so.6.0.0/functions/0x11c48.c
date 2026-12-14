// 功能：ELF 退出清理，0x271ac 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1179c 调用 __cxa_finalize，再调用 0x11be8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11c48
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000271ac == '\0') {
    __cxa_finalize(DAT_00027194);
    FUN_00011be8();
    DAT_000271ac = '\x01';
  }
  return;
}
