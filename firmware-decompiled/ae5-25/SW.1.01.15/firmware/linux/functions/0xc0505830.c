// 功能：功能未能确认；可见将 param_1 写入 param_1 偏移 4 处的操作。
// 名称：crypto_init_queue
// 地址：0xc0505830
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_init_queue(int param_1,undefined4 param_2)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(int *)(param_1 + 8) = param_1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}
