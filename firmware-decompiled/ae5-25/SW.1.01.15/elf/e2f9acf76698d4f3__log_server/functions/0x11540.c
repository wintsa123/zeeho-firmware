// 功能：功能未能确认；函数体调用了 FUN_000114f0。
// 名称：_FINI_0
// 地址：0x11540
// 组件：log_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220fc == '\0') {
    FUN_000114f0();
    DAT_000220fc = '\x01';
  }
  return;
}
