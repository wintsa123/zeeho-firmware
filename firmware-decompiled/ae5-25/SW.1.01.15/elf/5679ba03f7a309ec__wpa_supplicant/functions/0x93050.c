// 功能：调用 free 释放堆内存。
// 名称：FUN_00093050
// 地址：0x93050
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00093050(undefined4 *param_1)

{
  free((void *)param_1[2]);
  param_1[2] = 0;
  free((void *)*param_1);
  *param_1 = 0;
  free((void *)param_1[9]);
  param_1[9] = 0;
  return;
}
