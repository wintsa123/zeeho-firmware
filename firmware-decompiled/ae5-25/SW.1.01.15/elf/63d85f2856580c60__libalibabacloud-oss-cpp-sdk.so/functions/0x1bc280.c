// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::swap<char_const*>、std::swap<unsigned_int>，读写参数对象字段。
// 名称：FUN_001bc280
// 地址：0x1bc280
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bc280(char **param_1,char **param_2)

{
  std::swap<char_const*>(param_1,param_2);
  std::swap<unsigned_int>((uint *)(param_1 + 1),(uint *)(param_2 + 1));
  return;
}
