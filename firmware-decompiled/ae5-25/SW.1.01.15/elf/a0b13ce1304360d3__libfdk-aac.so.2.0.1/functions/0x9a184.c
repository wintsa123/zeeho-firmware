// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009a184
// 地址：0x9a184
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009a184(int *param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_2;
  if (param_3 != 0) {
    iVar1 = -param_2;
  }
  *param_1 = *param_1 + iVar1;
  param_1[3] = param_1[3] - param_2 & param_1[6] - 1U;
  return;
}
