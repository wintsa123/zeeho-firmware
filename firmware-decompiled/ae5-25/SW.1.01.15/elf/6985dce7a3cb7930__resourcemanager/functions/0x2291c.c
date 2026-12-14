// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、FUN_00022854，读写参数对象字段，返回处理结果。
// 名称：FUN_0002291c
// 地址：0x2291c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002291c(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  std::__cxx11::string::string((string *)(param_1 + 3),(string *)(param_2 + 3));
  FUN_00022854(param_1 + 9,param_2 + 9);
  FUN_00022854(param_1 + 0xb,param_2 + 0xb);
  FUN_00022854(param_1 + 0xd,param_2 + 0xd);
  return param_1;
}
