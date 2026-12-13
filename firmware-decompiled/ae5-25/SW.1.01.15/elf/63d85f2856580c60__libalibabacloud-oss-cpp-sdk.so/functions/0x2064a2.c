// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：Type[abi:cxx11]
// 地址：0x2064a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::JSONOutputFormat::Type[abi:cxx11]() const */

JSONOutputFormat * __thiscall
AlibabaCloud::OSS::JSONOutputFormat::Type_abi_cxx11_(JSONOutputFormat *this)

{
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,"json",aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
