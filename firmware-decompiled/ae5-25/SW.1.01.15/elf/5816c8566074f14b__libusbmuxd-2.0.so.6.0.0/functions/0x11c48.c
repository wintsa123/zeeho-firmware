// 功能：功能未能确认；函数体调用了 FUN_00011be8。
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
