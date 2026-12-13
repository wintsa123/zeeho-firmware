// 功能：功能未能确认；可见将 1 写入 DAT_0001640c 的操作。
// 名称：_FINI_0
// 地址：0x96b0
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0001640c == '\0') {
    FUN_00009638();
    DAT_0001640c = 1;
    return;
  }
  return;
}
