// 功能：功能未能确认；函数体调用了 FUN_4201f964。
// 名称：FUN_4201fa20
// 地址：0x4201fa20
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201fa20(int param_1)

{
  FUN_4201f964();
  if (*(char *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8)) == '}') {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 1;
    return;
  }
  return;
}
