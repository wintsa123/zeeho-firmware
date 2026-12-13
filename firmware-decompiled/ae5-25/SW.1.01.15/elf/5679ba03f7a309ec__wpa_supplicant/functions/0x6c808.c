// 功能：调用 free 释放堆内存。
// 名称：FUN_0006c808
// 地址：0x6c808
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006c808(void *param_1)

{
  free(*(void **)((int)param_1 + 0x24));
  free(*(void **)((int)param_1 + 0x2c));
  free(*(void **)((int)param_1 + 0x34));
  free(*(void **)((int)param_1 + 0x3c));
  free(*(void **)((int)param_1 + 0x44));
  free(param_1);
  return;
}
