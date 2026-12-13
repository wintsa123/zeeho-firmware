// 功能：功能未能确认；可见将 1 写入 DAT_00017954 的操作。
// 名称：_FINI_0
// 地址：0xa8ac
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00017954 == '\0') {
    FUN_0000a834();
    DAT_00017954 = 1;
    return;
  }
  return;
}
