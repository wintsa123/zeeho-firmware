// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c594
// 地址：0x1c594
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001c594(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  std::__cxx11::string::string((string *)(param_1 + 1),(string *)(param_2 + 1));
  std::__cxx11::string::string((string *)(param_1 + 7),(string *)(param_2 + 7));
  std::__cxx11::string::string((string *)(param_1 + 0xd),(string *)(param_2 + 0xd));
  return param_1;
}
