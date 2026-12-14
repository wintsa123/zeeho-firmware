// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023690、FUN_00022602，返回处理结果。
// 名称：FUN_000236a6
// 地址：0x236a6
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_000236a6(undefined4 *param_1)

{
  FUN_00023690(*param_1,param_1[1]);
  FUN_00022602(*param_1);
  return param_1;
}
