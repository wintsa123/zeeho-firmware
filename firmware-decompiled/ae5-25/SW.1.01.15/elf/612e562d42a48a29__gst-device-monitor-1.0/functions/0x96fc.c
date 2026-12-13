// 功能：功能未能确认；可见将 1 写入 DAT_000127e4 的操作。
// 名称：_FINI_0
// 地址：0x96fc
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000127e4 == '\0') {
    FUN_00009684();
    DAT_000127e4 = 1;
    return;
  }
  return;
}
