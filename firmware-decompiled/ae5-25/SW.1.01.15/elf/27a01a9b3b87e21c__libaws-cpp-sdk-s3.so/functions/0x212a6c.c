// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::PutObjectLockConfigurationRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_、char_const，根据条…
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x212a6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectLockConfigurationRequest::GetRequestSpecificHeaders[abi:cxx11]() const
    */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::PutObjectLockConfigurationRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int in_r1;
  stringstream asStack_1cc [8];
  ostream aoStack_1c4 [200];
  char acStack_fc [8];
  RequestPayerMapper aRStack_f4 [24];
  char acStack_dc [8];
  string asStack_d4 [24];
  string asStack_bc [24];
  allocator aaStack_a4 [4];
  char acStack_a0 [8];
  string asStack_98 [24];
  string asStack_80 [24];
  allocator aaStack_68 [4];
  char acStack_64 [8];
  ChecksumAlgorithmMapper aCStack_5c [24];
  char acStack_44 [8];
  string asStack_3c [24];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::__cxx11::stringstream::stringstream(asStack_1cc);
  if ((*(char *)(in_r1 + 0xd0) != '\0') && (*(int *)(in_r1 + 0xcc) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_(aRStack_f4,*(undefined4 *)(in_r1 + 0xcc));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_fc,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_f4);
  }
  if (*(char *)(in_r1 + 0xec) != '\0') {
    std::operator<<(aoStack_1c4,(string *)(in_r1 + 0xd4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[31],std::__cxx11::string>(acStack_dc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_d4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_bc,"",aaStack_a4);
    std::__cxx11::stringstream::str((string *)asStack_1cc);
    std::__cxx11::string::~string(asStack_bc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
  }
  if (*(char *)(in_r1 + 0x108) != '\0') {
    std::operator<<(aoStack_1c4,(string *)(in_r1 + 0xf0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[12],std::__cxx11::string>(acStack_a0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_80,"",aaStack_68);
    std::__cxx11::stringstream::str((string *)asStack_1cc);
    std::__cxx11::string::~string(asStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  }
  if ((*(char *)(in_r1 + 0x110) != '\0') && (*(int *)(in_r1 + 0x10c) != 0)) {
    ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
              (aCStack_5c,*(undefined4 *)(in_r1 + 0x10c));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_64,(string *)in_r0);
    std::__cxx11::string::~string((string *)aCStack_5c);
  }
  if (*(char *)(in_r1 + 300) != '\0') {
    std::operator<<(aoStack_1c4,(string *)(in_r1 + 0x114));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_44,(string *)in_r0);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"",aaStack_c);
    std::__cxx11::stringstream::str((string *)asStack_1cc);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1cc);
  return in_r0;
}
