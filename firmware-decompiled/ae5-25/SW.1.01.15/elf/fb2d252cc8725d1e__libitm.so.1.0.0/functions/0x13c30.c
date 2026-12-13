// 功能：功能未能确认；可见将 0 写入 DAT_000301c0 的操作。
// 名称：_INIT_2
// 地址：0x13c30
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  DAT_000301c0 = 0;
  DAT_000301c4 = 0;
  DAT_000301c8 = 0;
  DAT_000301cc = 0;
  return;
}
