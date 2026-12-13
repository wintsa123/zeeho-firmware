// 功能：功能未能确认；可见将 1 写入 DAT_00019660 的操作。
// 名称：_FINI_0
// 地址：0xaf3c
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00019660 == '\0') {
    FUN_0000aec4();
    DAT_00019660 = 1;
    return;
  }
  return;
}
