// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::~string、FUN_00192dcc，读写参数对象字段，返回处理结果。
// 名称：FUN_001922e6
// 地址：0x1922e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001922e6(string *param_1)

{
  std::__cxx11::string::~string(param_1 + 0x94);
  FUN_00192dcc(param_1 + 0x88);
  std::__cxx11::string::~string(param_1 + 0x60);
  std::__cxx11::string::~string(param_1 + 0x48);
  std::__cxx11::string::~string(param_1 + 0x30);
  std::__cxx11::string::~string(param_1 + 0x18);
  std::__cxx11::string::~string(param_1);
  return param_1;
}
