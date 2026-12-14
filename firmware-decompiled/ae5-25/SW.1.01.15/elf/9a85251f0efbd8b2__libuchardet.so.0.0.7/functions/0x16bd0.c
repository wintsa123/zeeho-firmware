// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001394c、FUN_00016288，操作全局量 PTR_FUN_00016498_1_00048e78，读写参数对象字段，返回处理结果。
// 名称：FUN_00016bd0
// 地址：0x16bd0
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016bd0(undefined4 *param_1)

{
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00016498_1_00048e78;
  FUN_00016288(param_1);
  return param_1;
}
