// 功能：功能未能确认；可见对 ipc_init_ids 的调用。
// 名称：shm_init_ns
// 地址：0xc04fe9d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void shm_init_ns(int param_1)

{
  *(undefined4 *)(param_1 + 200) = 0x1000;
  *(undefined4 *)(param_1 + 0xbc) = 0xfeffffff;
  *(undefined4 *)(param_1 + 0xc0) = 0xfeffffff;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  ipc_init_ids(param_1 + 100);
  return;
}
