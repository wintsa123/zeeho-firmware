// 功能：功能未能确认；可见将 param_1 写入 param_2 偏移 4 处的操作。
// 名称：FUN_00575ac8
// 地址：0x575ac8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00575ac8(int *param_1,int param_2)

{
  *param_1 = param_2;
  *(int **)(param_2 + 4) = param_1;
  return;
}
