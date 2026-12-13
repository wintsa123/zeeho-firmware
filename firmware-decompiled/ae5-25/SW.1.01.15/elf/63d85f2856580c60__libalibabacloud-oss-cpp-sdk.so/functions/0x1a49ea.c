// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：FUN_001a49ea
// 地址：0x1a49ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

AsymmetricCipher *
FUN_001a49ea(AsymmetricCipher *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"openssl-impl",aaStack_14);
  AlibabaCloud::OSS::AsymmetricCipher::AsymmetricCipher(param_1,asStack_2c,param_2,param_3,param_4);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  *(undefined ***)param_1 = &PTR_FUN_001a4a5c_1_00271d54;
  return param_1;
}
