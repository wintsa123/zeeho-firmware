// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000114c4
// 地址：0x114c4
// 组件：volume_control
// 反编译器：Ghidra 12.2

int * FUN_000114c4(int *param_1,int *param_2)

{
  *param_1 = (int)param_2;
  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*param_2 + -0xc) + (int)param_2));
  }
  return param_1;
}
