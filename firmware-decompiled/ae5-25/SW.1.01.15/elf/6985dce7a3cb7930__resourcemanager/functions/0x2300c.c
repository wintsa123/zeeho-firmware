// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022d64，操作全局量 DAT_0003fd18，读写参数对象字段，返回处理结果。
// 名称：FUN_0002300c
// 地址：0x2300c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002300c(undefined4 *param_1)

{
  *param_1 = &DAT_0003fd18;
  FUN_00022d64(param_1 + 4);
  FUN_00022d64(param_1 + 2);
  return param_1;
}
