// 功能：调用 free 释放堆内存。
// 名称：FUN_0001ba88
// 地址：0x1ba88
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ba88(int param_1,void *param_2)

{
  free(param_2);
  (**(code **)(*(int *)(param_1 + 0x14) + 0x48))();
  return 0xffffffff;
}
