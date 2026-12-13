// 功能：功能未能确认；可见对 std::__cxx11::string::compare、string 的调用。
// 名称：FUN_0022cc5c
// 地址：0x22cc5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0022cc5c(undefined4 param_1)

{
  int iVar1;
  string asStack_28 [28];

  FUN_0022a6bc(asStack_28,param_1);
  iVar1 = std::__cxx11::string::compare((char *)asStack_28);
  std::__cxx11::string::~string(asStack_28);
  return iVar1 == 0;
}
