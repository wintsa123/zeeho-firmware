// 功能：实现 specialParameters[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::CompleteMultipartUploadRequest::specialParameters_abi_cxx11_、map、allocator、std::__cxx11::string::string、std::__cxx11::string::~string，使用字符串 "uploadId"，根据条件分支处理，返回处理结果。
// 名称：specialParameters[abi:cxx11]
// 地址：0x1dc658
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadRequest::specialParameters[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::CompleteMultipartUploadRequest::specialParameters_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *psVar1;
  int in_r1;
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"uploadId",aaStack_28);
  psVar1 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_40);
  std::__cxx11::string::operator=(psVar1,(string *)(in_r1 + 0x9c));
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  if (*(char *)(in_r1 + 0xcc) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"encoding-type",aaStack_c);
    psVar1 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_24);
    std::__cxx11::string::operator=(psVar1,(string *)(in_r1 + 0xb4));
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  return in_r0;
}
