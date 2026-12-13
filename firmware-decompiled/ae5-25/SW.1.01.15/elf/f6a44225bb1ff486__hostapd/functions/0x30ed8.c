// 功能：调用 free 释放堆内存。
// 名称：FUN_00030ed8
// 地址：0x30ed8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00030ed8(undefined4 *param_1)

{
  free((void *)param_1[2]);
  param_1[2] = 0;
  free((void *)*param_1);
  *param_1 = 0;
  free((void *)param_1[9]);
  param_1[9] = 0;
  return;
}
