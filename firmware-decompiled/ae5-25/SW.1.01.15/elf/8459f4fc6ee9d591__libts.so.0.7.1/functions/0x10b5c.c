// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
// 名称：FUN_00010b5c
// 地址：0x10b5c
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00010b5c(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *param_2 = param_1;
  param_2[1] = iVar1;
  *(int **)(param_1 + 4) = param_2;
  return 0;
}
