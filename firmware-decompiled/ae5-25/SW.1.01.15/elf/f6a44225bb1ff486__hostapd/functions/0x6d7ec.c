// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033632，读写参数对象字段。
// 名称：FUN_0006d7ec
// 地址：0x6d7ec
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006d7ec(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  *param_1 = *param_1 + -1;
  iVar1 = *param_2;
  piVar2 = (int *)param_2[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_2 = 0;
  param_2[1] = 0;
  FUN_00033632(param_2,0x134);
  return;
}
