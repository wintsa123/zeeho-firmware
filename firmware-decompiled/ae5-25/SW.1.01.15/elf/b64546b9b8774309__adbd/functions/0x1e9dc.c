// 功能：调用 free 释放堆内存。
// 名称：FUN_0001e9dc
// 地址：0x1e9dc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001e9dc(int *param_1)

{
  int local_1c;
  int local_18;
  int local_14;

  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = param_1[2];
  *param_1 = -1;
  param_1[1] = -1;
  param_1[2] = -1;
  FUN_0001e9a8(&local_1c);
  close(local_14);
  close(local_18);
  close(local_1c);
  free(param_1);
  return;
}
