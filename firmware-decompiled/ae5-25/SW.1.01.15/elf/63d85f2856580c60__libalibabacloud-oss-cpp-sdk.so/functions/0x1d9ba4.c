// 功能：实现 MethodToString[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::Http::MethodToString_abi_cxx11_、allocator、std::__cxx11::string::string，操作全局量 PTR_DAT_0027c134，返回处理结果。
// 名称：MethodToString[abi:cxx11]
// 地址：0x1d9ba4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Http::MethodToString[abi:cxx11](AlibabaCloud::OSS::Http::Method) */

Http * __thiscall AlibabaCloud::OSS::Http::MethodToString_abi_cxx11_(Http *this,int param_2)

{
  char *pcVar1;
  allocator aaStack_14 [8];

  pcVar1 = (&PTR_DAT_0027c134)[param_2];
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,pcVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
