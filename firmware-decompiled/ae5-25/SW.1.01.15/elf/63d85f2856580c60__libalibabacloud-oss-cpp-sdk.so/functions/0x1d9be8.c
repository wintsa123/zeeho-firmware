// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：SchemeToString[abi:cxx11]
// 地址：0x1d9be8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Http::SchemeToString[abi:cxx11](AlibabaCloud::OSS::Http::Scheme) */

Http * __thiscall AlibabaCloud::OSS::Http::SchemeToString_abi_cxx11_(Http *this,int param_2)

{
  char *pcVar1;
  allocator aaStack_14 [8];

  pcVar1 = *(char **)(&DAT_0027c158 + param_2 * 4);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,pcVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
