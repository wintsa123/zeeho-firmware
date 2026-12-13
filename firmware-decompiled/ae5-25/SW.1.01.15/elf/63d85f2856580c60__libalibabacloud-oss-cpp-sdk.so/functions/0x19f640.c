// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：FUN_0019f640
// 地址：0x19f640
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0019f640(undefined4 *param_1)

{
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_48,"HMAC-SHA1",aaStack_30);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"1.0",aaStack_14);
  FUN_0019f7e8(param_1,0,asStack_48,asStack_2c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  *param_1 = &PTR_FUN_0019f6dc_1_00271cb8;
  return param_1;
}
