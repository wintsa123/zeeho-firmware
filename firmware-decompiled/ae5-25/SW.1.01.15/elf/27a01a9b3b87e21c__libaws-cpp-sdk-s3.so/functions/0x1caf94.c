// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::AbortMultipartUploadRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_、char_const，根据条件分支处理，…
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x1caf94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AbortMultipartUploadRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::AbortMultipartUploadRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int in_r1;
  stringstream asStack_134 [8];
  ostream aoStack_12c [200];
  char acStack_64 [8];
  RequestPayerMapper aRStack_5c [24];
  char acStack_44 [8];
  string asStack_3c [24];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::__cxx11::stringstream::stringstream(asStack_134);
  if ((*(char *)(in_r1 + 0xdc) != '\0') && (*(int *)(in_r1 + 0xd8) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_(aRStack_5c,*(undefined4 *)(in_r1 + 0xd8));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_64,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_5c);
  }
  if (*(char *)(in_r1 + 0xf8) != '\0') {
    std::operator<<(aoStack_12c,(string *)(in_r1 + 0xe0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_44,(string *)in_r0);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"",aaStack_c);
    std::__cxx11::stringstream::str((string *)asStack_134);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_134);
  return in_r0;
}
