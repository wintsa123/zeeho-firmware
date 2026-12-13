// 功能：功能未能确认；可见对 string 的调用。
// 名称：FUN_001928d8
// 地址：0x1928d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001928d8(string *param_1)

{
  std::__cxx11::string::~string(param_1 + 0xa0);
  std::__cxx11::string::~string(param_1 + 0x78);
  std::__cxx11::string::~string(param_1 + 0x60);
  std::__cxx11::string::~string(param_1 + 0x48);
  std::__cxx11::string::~string(param_1 + 0x30);
  std::__cxx11::string::~string(param_1 + 0x18);
  std::__cxx11::string::~string(param_1);
  return param_1;
}
