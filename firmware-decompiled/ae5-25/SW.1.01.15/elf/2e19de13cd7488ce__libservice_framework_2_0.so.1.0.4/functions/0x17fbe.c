// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::decStrong，根据条件分支处理，返回处理结果。
// 名称：FUN_00017fbe
// 地址：0x17fbe
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017fbe(undefined4 *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}
