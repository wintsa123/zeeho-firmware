// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::createWeak，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000193e4
// 地址：0x193e4
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_000193e4(int *param_1,int *param_2)

{
  int iVar1;

  *param_1 = (int)param_2;
  param_1[1] = 0;
  if (param_2 != (int *)0x0) {
    iVar1 = android::RefBase::createWeak((void *)((int)param_2 + *(int *)(*param_2 + -0xc)));
    param_1[1] = iVar1;
  }
  return param_1;
}
