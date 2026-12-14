// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::~string，读写参数对象字段，返回处理结果。
// 名称：FUN_001c3ff4
// 地址：0x1c3ff4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001c3ff4(int param_1)

{
  std::__cxx11::string::~string((string *)(param_1 + 0xc));
  return param_1;
}
