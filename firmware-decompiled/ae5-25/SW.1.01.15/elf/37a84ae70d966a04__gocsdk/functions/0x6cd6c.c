// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__，根据条件分支处理，返回处理结果。
// 名称：FUN_0006cd6c
// 地址：0x6cd6c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006cd6c(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete__((void *)*param_1);
  }
  return param_1;
}
