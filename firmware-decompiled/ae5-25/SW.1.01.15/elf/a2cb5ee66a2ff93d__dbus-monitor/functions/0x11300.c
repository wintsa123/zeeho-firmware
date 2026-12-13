// 功能：功能未能确认；函数体调用了 FUN_000112b0。
// 名称：_FINI_0
// 地址：0x11300
// 组件：dbus-monitor
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230d0 == '\0') {
    FUN_000112b0();
    DAT_000230d0 = '\x01';
  }
  return;
}
