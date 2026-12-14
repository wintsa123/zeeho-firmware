// 功能：实现 specialParameters[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::AbortMultipartUploadRequest::specialParameters_abi_cxx11_、map、allocator、std::__cxx11::string::string、std::__cxx11::string::~string，使用字符串 "uploadId"，返回处理结果。
// 名称：specialParameters[abi:cxx11]
// 地址：0x1db24c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AbortMultipartUploadRequest::specialParameters[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::AbortMultipartUploadRequest::specialParameters_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *this;
  int in_r1;
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"uploadId",aaStack_c);
  this = (string *)
         std::
         map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         ::operator[](in_r0,asStack_24);
  std::__cxx11::string::operator=(this,(string *)(in_r1 + 0x90));
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return in_r0;
}
