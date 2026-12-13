// 功能：功能未能确认；可见对 OssObjectRequest::specialParameters_abi_cxx11_、allocator 的调用。
// 名称：specialParameters[abi:cxx11]
// 地址：0x206d5a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ProcessObjectRequest::specialParameters[abi:cxx11]() const */

ProcessObjectRequest * __thiscall
AlibabaCloud::OSS::ProcessObjectRequest::specialParameters_abi_cxx11_(ProcessObjectRequest *this)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  OssObjectRequest::specialParameters_abi_cxx11_();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"x-oss-process",aaStack_c);
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)this,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
