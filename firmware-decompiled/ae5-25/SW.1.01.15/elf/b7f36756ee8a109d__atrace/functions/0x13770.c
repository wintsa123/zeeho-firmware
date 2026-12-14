// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，根据条件分支处理，返回处理结果。
// 名称：FUN_00013770
// 地址：0x13770
// 组件：atrace
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013770(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
