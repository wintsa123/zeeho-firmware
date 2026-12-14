// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0000a2b6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f37e
// 地址：0x1f37e
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001f37e(int *param_1,int *param_2)

{
  FUN_0000a172(param_1 + 1);
  if ((int *)*param_1 == param_2) {
    *param_1 = *param_2;
  }
  if ((int *)*param_1 == param_2) {
    *param_1 = 0;
  }
  else {
    *(int *)param_2[1] = *param_2;
    *(int *)(*param_2 + 4) = param_2[1];
    *param_2 = (int)param_2;
    param_2[1] = (int)param_2;
  }
  FUN_0000a2b6(param_1 + 1);
  return;
}
