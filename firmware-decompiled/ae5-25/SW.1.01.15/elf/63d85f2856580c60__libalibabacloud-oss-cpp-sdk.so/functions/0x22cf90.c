// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::compare 的调用。
// 名称：FUN_0022cf90
// 地址：0x22cf90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0022cf90(string *param_1,undefined4 param_2)

{
  int iVar1;
  string asStack_20 [24];

  FUN_0022a6bc(asStack_20,param_2);
  std::__cxx11::string::string(param_1);
  iVar1 = std::__cxx11::string::compare((uint)asStack_20,0,(char *)0xa);
  if (iVar1 == 0) {
    std::__cxx11::string::append((char *)param_1);
  }
  std::__cxx11::string::~string(asStack_20);
  return param_1;
}
