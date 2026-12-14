// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，操作全局量 DAT_000af660，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005253c
// 地址：0x5253c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0005253c(undefined4 *param_1)

{
  *param_1 = &DAT_000af660;
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  return param_1;
}
