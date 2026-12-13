// 功能：功能未能确认；可见将 1 写入 DAT_000193ec 的操作。
// 名称：_FINI_0
// 地址：0xa630
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000193ec == '\0') {
    FUN_0000a5b8();
    DAT_000193ec = 1;
    return;
  }
  return;
}
