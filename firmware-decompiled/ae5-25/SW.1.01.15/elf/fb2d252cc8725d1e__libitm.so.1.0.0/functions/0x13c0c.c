// 功能：功能未能确认；可见将 0 写入 DAT_0003014c 的操作。
// 名称：_INIT_1
// 地址：0x13c0c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  DAT_00030144 = DAT_000300f4;
  DAT_00030148 = DAT_000300f8;
  DAT_0003014c = 0;
  return;
}
