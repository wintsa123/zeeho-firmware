// 功能：调用 free 释放堆内存。
// 名称：FUN_00027af0
// 地址：0x27af0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00027af0(void *param_1)

{
  free(*(void **)((int)param_1 + 0xac));
  free(*(void **)((int)param_1 + 0xb0));
  FUN_00027ad2(*(undefined4 *)((int)param_1 + 0xa8));
  free(param_1);
  return;
}
