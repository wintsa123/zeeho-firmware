// 功能：功能未能确认；可见对 std::__cxx11::string::string、Aws::FileSystem::CreateTempFilePath_abi_cxx11_ 的调用。
// 名称：FUN_0034d864
// 地址：0x34d864
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

string * FUN_0034d864(string *param_1,char *param_2,char *param_3)

{
  string asStack_68 [24];
  string asStack_50 [24];
  string asStack_38 [24];
  FileSystem aFStack_20 [24];

  std::__cxx11::string::string(asStack_50);
  if (param_2 != (char *)0x0) {
    std::__cxx11::string::operator=(asStack_50,param_2);
  }
  std::__cxx11::string::string(asStack_68);
  if (param_3 != (char *)0x0) {
    std::__cxx11::string::operator=(asStack_68,param_3);
  }
  Aws::FileSystem::CreateTempFilePath_abi_cxx11_(aFStack_20);
  std::operator+(asStack_38,asStack_50);
  std::operator+(param_1,asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::__cxx11::string::~string((string *)aFStack_20);
  std::__cxx11::string::~string(asStack_68);
  std::__cxx11::string::~string(asStack_50);
  return param_1;
}
