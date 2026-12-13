// 功能：功能未能确认；可见对 ipc_init_ids 的调用。
// 名称：sem_init_ns
// 地址：0xc04fd60c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sem_init_ns(int param_1)

{
  *(undefined4 *)(param_1 + 0x98) = 0x3d090000;
  *(undefined4 *)(param_1 + 0x9c) = 500;
  *(undefined4 *)(param_1 + 0x94) = 32000;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 32000;
  ipc_init_ids(param_1 + 4);
  return;
}
