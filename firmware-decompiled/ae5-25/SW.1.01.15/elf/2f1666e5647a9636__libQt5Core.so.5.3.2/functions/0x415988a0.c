// 功能：功能未能确认。
// 名称：FUN_415988a0
// 地址：0x415988a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415988a0(undefined4 *param_1)

{
  return *(int *)(*(int *)param_1[1] + 4) +
         *(int *)(**(int **)*param_1 + 4) + *(int *)(*(int *)((undefined4 *)*param_1)[1] + 4);
}
