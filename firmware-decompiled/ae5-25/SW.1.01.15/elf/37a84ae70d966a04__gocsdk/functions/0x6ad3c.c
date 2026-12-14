// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0006aacc，根据条件分支处理，返回处理结果。
// 名称：FUN_0006ad3c
// 地址：0x6ad3c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_0006ad3c(int param_1)

{
  void *pvVar1;

  if (param_1 < 0) {
    return (void *)0x0;
  }
  pvVar1 = operator_new(0x290);
  FUN_0006aacc(pvVar1,param_1);
  return pvVar1;
}
