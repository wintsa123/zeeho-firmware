// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000193cc，操作全局量 PTR_FUN_0001969c_1_0002c938、PTR_FUN_00019650_1_0002c870，读写参数对象字段，返回处理结果。
// 名称：FUN_000193e0
// 地址：0x193e0
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_000193e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001969c_1_0002c938;
  param_1[1] = &PTR_FUN_00019650_1_0002c870;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_000193cc();
  return param_1;
}
