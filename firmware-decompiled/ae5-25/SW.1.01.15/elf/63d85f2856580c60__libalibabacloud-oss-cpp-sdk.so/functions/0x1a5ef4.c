// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str 的调用。
// 名称：FUN_001a5ef4
// 地址：0x1a5ef4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a5ef4(undefined4 param_1,string *param_2)

{
  ostream *poVar1;
  stringstream asStack_d8 [8];
  ostream aoStack_d0 [200];

  std::__cxx11::stringstream::stringstream(asStack_d8);
  poVar1 = std::operator<<(aoStack_d0,param_2);
  std::operator<<(poVar1,"/OssEncryptionClient");
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_d8);
  return param_1;
}
