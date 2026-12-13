// 功能：功能未能确认；可见对 ipc_init_ids 的调用。
// 名称：msg_init_ns
// 地址：0xc04fc510
// 组件：Linux
// 反编译器：Ghidra 12.2

void msg_init_ns(int param_1)

{
  *(undefined4 *)(param_1 + 0xa8) = 0x2000;
  *(undefined4 *)(param_1 + 0xac) = 0x4000;
  *(undefined4 *)(param_1 + 0xb0) = 32000;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  ipc_init_ids(param_1 + 0x34);
  return;
}
