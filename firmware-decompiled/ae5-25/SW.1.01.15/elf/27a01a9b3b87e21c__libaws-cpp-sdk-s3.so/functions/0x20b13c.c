// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::PutBucketAclRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、BucketCannedACLMapper::GetNameForBucketCannedACL_abi_cxx11_、char_const，根据条件分支处理，返回…
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x20b13c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketAclRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::PutBucketAclRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int in_r1;
  stringstream asStack_2bc [8];
  ostream aoStack_2b4 [200];
  char acStack_1ec [8];
  BucketCannedACLMapper aBStack_1e4 [24];
  char acStack_1cc [8];
  string asStack_1c4 [24];
  string asStack_1ac [24];
  allocator aaStack_194 [4];
  char acStack_190 [8];
  ChecksumAlgorithmMapper aCStack_188 [24];
  char acStack_170 [8];
  string asStack_168 [24];
  string asStack_150 [24];
  allocator aaStack_138 [4];
  char acStack_134 [8];
  string asStack_12c [24];
  string asStack_114 [24];
  allocator aaStack_fc [4];
  char acStack_f8 [8];
  string asStack_f0 [24];
  string asStack_d8 [24];
  allocator aaStack_c0 [4];
  char acStack_bc [8];
  string asStack_b4 [24];
  string asStack_9c [24];
  allocator aaStack_84 [4];
  char acStack_80 [8];
  string asStack_78 [24];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  char acStack_44 [8];
  string asStack_3c [24];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::__cxx11::stringstream::stringstream(asStack_2bc);
  if ((*(char *)(in_r1 + 0x88) != '\0') && (*(int *)(in_r1 + 0x84) != 0)) {
    BucketCannedACLMapper::GetNameForBucketCannedACL_abi_cxx11_
              (aBStack_1e4,*(undefined4 *)(in_r1 + 0x84));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[10],std::__cxx11::string>(acStack_1ec,(string *)in_r0);
    std::__cxx11::string::~string((string *)aBStack_1e4);
  }
  if (*(char *)(in_r1 + 0x110) != '\0') {
    std::operator<<(aoStack_2b4,(string *)(in_r1 + 0xf8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[12],std::__cxx11::string>(acStack_1cc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_1c4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1ac,"",aaStack_194);
    std::__cxx11::stringstream::str((string *)asStack_2bc);
    std::__cxx11::string::~string(asStack_1ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_194);
  }
  if ((*(char *)(in_r1 + 0x118) != '\0') && (*(int *)(in_r1 + 0x114) != 0)) {
    ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
              (aCStack_188,*(undefined4 *)(in_r1 + 0x114));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_190,(string *)in_r0);
    std::__cxx11::string::~string((string *)aCStack_188);
  }
  if (*(char *)(in_r1 + 0x134) != '\0') {
    std::operator<<(aoStack_2b4,(string *)(in_r1 + 0x11c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[25],std::__cxx11::string>(acStack_170,(string *)in_r0);
    std::__cxx11::string::~string(asStack_168);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_150,"",aaStack_138);
    std::__cxx11::stringstream::str((string *)asStack_2bc);
    std::__cxx11::string::~string(asStack_150);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_138);
  }
  if (*(char *)(in_r1 + 0x150) != '\0') {
    std::operator<<(aoStack_2b4,(string *)(in_r1 + 0x138));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[17],std::__cxx11::string>(acStack_134,(string *)in_r0);
    std::__cxx11::string::~string(asStack_12c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_114,"",aaStack_fc);
    std::__cxx11::stringstream::str((string *)asStack_2bc);
    std::__cxx11::string::~string(asStack_114);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_fc);
  }
  if (*(char *)(in_r1 + 0x16c) != '\0') {
    std::operator<<(aoStack_2b4,(string *)(in_r1 + 0x154));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[21],std::__cxx11::string>(acStack_f8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_f0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_d8,"",aaStack_c0);
    std::__cxx11::stringstream::str((string *)asStack_2bc);
    std::__cxx11::string::~string(asStack_d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
  }
  if (*(char *)(in_r1 + 0x188) != '\0') {
    std::operator<<(aoStack_2b4,(string *)(in_r1 + 0x170));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[18],std::__cxx11::string>(acStack_bc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_b4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_9c,"",aaStack_84);
    std::__cxx11::stringstream::str((string *)asStack_2bc);
    std::__cxx11::string::~string(asStack_9c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
  }
  if (*(char *)(in_r1 + 0x1a4) != '\0') {
    std::operator<<(aoStack_2b4,(string *)(in_r1 + 0x18c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[22],std::__cxx11::string>(acStack_80,(string *)in_r0);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"",aaStack_48);
    std::__cxx11::stringstream::str((string *)asStack_2bc);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  }
  if (*(char *)(in_r1 + 0x1c0) != '\0') {
    std::operator<<(aoStack_2b4,(string *)(in_r1 + 0x1a8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_44,(string *)in_r0);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"",aaStack_c);
    std::__cxx11::stringstream::str((string *)asStack_2bc);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_2bc);
  return in_r0;
}
