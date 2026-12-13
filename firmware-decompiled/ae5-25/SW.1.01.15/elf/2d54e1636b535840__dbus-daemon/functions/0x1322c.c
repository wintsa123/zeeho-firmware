// 功能：功能未能确认；函数体调用了 FUN_000131dc。
// 名称：_FINI_0
// 地址：0x1322c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000593a4 == '\0') {
    FUN_000131dc();
    DAT_000593a4 = '\x01';
  }
  return;
}
