// 功能：功能未能确认；函数体调用了 FUN_0000a172、FUN_0001ea98。
// 名称：FUN_0001eb40
// 地址：0x1eb40
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001eb40(int *param_1)

{
  FUN_0000a172(param_1[4] + 8);
  if (*(int **)(param_1[4] + 0x78) == param_1) {
    *(int *)(param_1[4] + 0x78) = *param_1;
  }
  if (*(int **)(param_1[4] + 0x78) == param_1) {
    *(undefined4 *)(param_1[4] + 0x78) = 0;
  }
  else {
    *(int *)param_1[1] = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = (int)param_1;
    param_1[1] = (int)param_1;
  }
  FUN_0001ea98(param_1,param_1[4]);
  FUN_0000a2b6(param_1[4] + 8);
  return;
}
