// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::PutObjectTaggingRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、char_const，根据条件分支处理，返回处理结果。
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x215df0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectTaggingRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::PutObjectTaggingRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int in_r1;
  stringstream asStack_190 [8];
  ostream aoStack_188 [200];
  char acStack_c0 [8];
  string asStack_b8 [24];
  string asStack_a0 [24];
  allocator aaStack_88 [4];
  char acStack_84 [8];
  ChecksumAlgorithmMapper aCStack_7c [24];
  char acStack_64 [8];
  string asStack_5c [24];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  char acStack_28 [8];
  RequestPayerMapper aRStack_20 [24];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::__cxx11::stringstream::stringstream(asStack_190);
  if (*(char *)(in_r1 + 0xf0) != '\0') {
    std::operator<<(aoStack_188,(string *)(in_r1 + 0xd8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[12],std::__cxx11::string>(acStack_c0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_b8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a0,"",aaStack_88);
    std::__cxx11::stringstream::str((string *)asStack_190);
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  }
  if ((*(char *)(in_r1 + 0xf8) != '\0') && (*(int *)(in_r1 + 0xf4) != 0)) {
    ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
              (aCStack_7c,*(undefined4 *)(in_r1 + 0xf4));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_84,(string *)in_r0);
    std::__cxx11::string::~string((string *)aCStack_7c);
  }
  if (*(char *)(in_r1 + 0x128) != '\0') {
    std::operator<<(aoStack_188,(string *)(in_r1 + 0x110));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_64,(string *)in_r0);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_44,"",aaStack_2c);
    std::__cxx11::stringstream::str((string *)asStack_190);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  }
  if ((*(char *)(in_r1 + 0x130) != '\0') && (*(int *)(in_r1 + 300) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_(aRStack_20,*(undefined4 *)(in_r1 + 300));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_28,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_20);
  }
  std::__cxx11::stringstream::~stringstream(asStack_190);
  return in_r0;
}
