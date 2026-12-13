// 功能：功能未能确认；可见将 1 写入 DAT_0001221c 的操作。
// 名称：_FINI_0
// 地址：0x9220
// 组件：gst-typefind-1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0001221c == '\0') {
    FUN_000091a8();
    DAT_0001221c = 1;
    return;
  }
  return;
}
