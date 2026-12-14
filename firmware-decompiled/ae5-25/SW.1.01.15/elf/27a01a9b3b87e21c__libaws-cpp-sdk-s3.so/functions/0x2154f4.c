// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::PutObjectRetentionRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_、char_const，根据条件分支处理，返回…
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x2154f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRetentionRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::PutObjectRetentionRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  ostream *this;
  int in_r1;
  stringstream asStack_1d4 [8];
  ostream aoStack_1cc [200];
  char acStack_104 [8];
  RequestPayerMapper aRStack_fc [24];
  char acStack_e4 [8];
  string asStack_dc [24];
  string asStack_c4 [24];
  allocator aaStack_ac [4];
  char acStack_a8 [8];
  string asStack_a0 [24];
  string asStack_88 [24];
  allocator aaStack_70 [4];
  char acStack_6c [8];
  ChecksumAlgorithmMapper aCStack_64 [24];
  char acStack_4c [8];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::__cxx11::stringstream::stringstream(asStack_1d4);
  if ((*(char *)(in_r1 + 0xe8) != '\0') && (*(int *)(in_r1 + 0xe4) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_(aRStack_fc,*(undefined4 *)(in_r1 + 0xe4));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_104,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_fc);
  }
  if (*(char *)(in_r1 + 0x106) != '\0') {
    this = (ostream *)std::ostream::operator<<(aoStack_1cc,std::boolalpha);
    std::ostream::operator<<(this,*(bool *)(in_r1 + 0x105));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[34],std::__cxx11::string>(acStack_e4,(string *)in_r0);
    std::__cxx11::string::~string(asStack_dc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c4,"",aaStack_ac);
    std::__cxx11::stringstream::str((string *)asStack_1d4);
    std::__cxx11::string::~string(asStack_c4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_ac);
  }
  if (*(char *)(in_r1 + 0x120) != '\0') {
    std::operator<<(aoStack_1cc,(string *)(in_r1 + 0x108));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[12],std::__cxx11::string>(acStack_a8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_88,"",aaStack_70);
    std::__cxx11::stringstream::str((string *)asStack_1d4);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  }
  if ((*(char *)(in_r1 + 0x128) != '\0') && (*(int *)(in_r1 + 0x124) != 0)) {
    ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
              (aCStack_64,*(undefined4 *)(in_r1 + 0x124));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_6c,(string *)in_r0);
    std::__cxx11::string::~string((string *)aCStack_64);
  }
  if (*(char *)(in_r1 + 0x144) != '\0') {
    std::operator<<(aoStack_1cc,(string *)(in_r1 + 300));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_4c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"",aaStack_14);
    std::__cxx11::stringstream::str((string *)asStack_1d4);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1d4);
  return in_r0;
}
