// 功能：实现 specialParameters[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::InitiateMultipartUploadRequest::specialParameters_abi_cxx11_、map、allocator、std::__cxx11::string::string、std::__cxx11::string::~string，使用字符串 "uploads"，根据条件分支处理，返回处理结果。
// 名称：specialParameters[abi:cxx11]
// 地址：0x1f67e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateMultipartUploadRequest::specialParameters[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::InitiateMultipartUploadRequest::specialParameters_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *psVar1;
  int in_r1;
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_5c,"uploads",aaStack_44);
  psVar1 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_5c);
  std::__cxx11::string::operator=(psVar1,"");
  std::__cxx11::string::~string(asStack_5c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
  if (*(char *)(in_r1 + 0xd8) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"encoding-type",aaStack_28);
    psVar1 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_40);
    std::__cxx11::string::operator=(psVar1,(string *)(in_r1 + 0xc0));
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  }
  if (*(char *)(in_r1 + 0xd9) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"sequential",aaStack_c);
    psVar1 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_24);
    std::__cxx11::string::operator=(psVar1,"");
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  return in_r0;
}
