// 功能：功能未能确认；函数体调用了 FUN_000119f8。
// 名称：_FINI_0
// 地址：0x11a58
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000281ec == '\0') {
    __cxa_finalize(DAT_00028158);
    FUN_000119f8();
    DAT_000281ec = '\x01';
  }
  return;
}
