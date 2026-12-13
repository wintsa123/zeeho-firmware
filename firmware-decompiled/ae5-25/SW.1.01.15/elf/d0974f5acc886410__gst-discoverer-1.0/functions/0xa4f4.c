// 功能：功能未能确认；可见将 1 写入 DAT_00015788 的操作。
// 名称：_FINI_0
// 地址：0xa4f4
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00015788 == '\0') {
    FUN_0000a47c();
    DAT_00015788 = 1;
    return;
  }
  return;
}
