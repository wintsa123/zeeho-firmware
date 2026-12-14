// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::CreateBucketRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、BucketCannedACLMapper::GetNameForBucketCannedACL_abi_cxx11_、char_const，根据条件分支处理，返回…
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x1d66d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateBucketRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::CreateBucketRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  ostream *this;
  int in_r1;
  stringstream asStack_288 [8];
  ostream aoStack_280 [200];
  char acStack_1b8 [8];
  BucketCannedACLMapper aBStack_1b0 [24];
  char acStack_198 [8];
  string asStack_190 [24];
  string asStack_178 [24];
  allocator aaStack_160 [4];
  char acStack_15c [8];
  string asStack_154 [24];
  string asStack_13c [24];
  allocator aaStack_124 [4];
  char acStack_120 [8];
  string asStack_118 [24];
  string asStack_100 [24];
  allocator aaStack_e8 [4];
  char acStack_e4 [8];
  string asStack_dc [24];
  string asStack_c4 [24];
  allocator aaStack_ac [4];
  char acStack_a8 [8];
  string asStack_a0 [24];
  string asStack_88 [24];
  allocator aaStack_70 [4];
  char acStack_6c [8];
  string asStack_64 [24];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  char acStack_30 [8];
  ObjectOwnershipMapper aOStack_28 [28];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::__cxx11::stringstream::stringstream(asStack_288);
  if ((*(char *)(in_r1 + 0x88) != '\0') && (*(int *)(in_r1 + 0x84) != 0)) {
    BucketCannedACLMapper::GetNameForBucketCannedACL_abi_cxx11_
              (aBStack_1b0,*(undefined4 *)(in_r1 + 0x84));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[10],std::__cxx11::string>(acStack_1b8,(string *)in_r0);
    std::__cxx11::string::~string((string *)aBStack_1b0);
  }
  if (*(char *)(in_r1 + 0x108) != '\0') {
    std::operator<<(aoStack_280,(string *)(in_r1 + 0xf0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[25],std::__cxx11::string>(acStack_198,(string *)in_r0);
    std::__cxx11::string::~string(asStack_190);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_178,"",aaStack_160);
    std::__cxx11::stringstream::str((string *)asStack_288);
    std::__cxx11::string::~string(asStack_178);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_160);
  }
  if (*(char *)(in_r1 + 0x124) != '\0') {
    std::operator<<(aoStack_280,(string *)(in_r1 + 0x10c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[17],std::__cxx11::string>(acStack_15c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_154);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_13c,"",aaStack_124);
    std::__cxx11::stringstream::str((string *)asStack_288);
    std::__cxx11::string::~string(asStack_13c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_124);
  }
  if (*(char *)(in_r1 + 0x140) != '\0') {
    std::operator<<(aoStack_280,(string *)(in_r1 + 0x128));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[21],std::__cxx11::string>(acStack_120,(string *)in_r0);
    std::__cxx11::string::~string(asStack_118);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_100,"",aaStack_e8);
    std::__cxx11::stringstream::str((string *)asStack_288);
    std::__cxx11::string::~string(asStack_100);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
  }
  if (*(char *)(in_r1 + 0x15c) != '\0') {
    std::operator<<(aoStack_280,(string *)(in_r1 + 0x144));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[18],std::__cxx11::string>(acStack_e4,(string *)in_r0);
    std::__cxx11::string::~string(asStack_dc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c4,"",aaStack_ac);
    std::__cxx11::stringstream::str((string *)asStack_288);
    std::__cxx11::string::~string(asStack_c4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_ac);
  }
  if (*(char *)(in_r1 + 0x178) != '\0') {
    std::operator<<(aoStack_280,(string *)(in_r1 + 0x160));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[22],std::__cxx11::string>(acStack_a8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_88,"",aaStack_70);
    std::__cxx11::stringstream::str((string *)asStack_288);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  }
  if (*(char *)(in_r1 + 0x17a) != '\0') {
    this = (ostream *)std::ostream::operator<<(aoStack_280,std::boolalpha);
    std::ostream::operator<<(this,*(bool *)(in_r1 + 0x179));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[33],std::__cxx11::string>(acStack_6c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_64);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_4c,"",aaStack_34);
    std::__cxx11::stringstream::str((string *)asStack_288);
    std::__cxx11::string::~string(asStack_4c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  }
  if ((*(char *)(in_r1 + 0x180) != '\0') && (*(int *)(in_r1 + 0x17c) != 0)) {
    ObjectOwnershipMapper::GetNameForObjectOwnership_abi_cxx11_
              (aOStack_28,*(undefined4 *)(in_r1 + 0x17c));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[23],std::__cxx11::string>(acStack_30,(string *)in_r0);
    std::__cxx11::string::~string((string *)aOStack_28);
  }
  std::__cxx11::stringstream::~stringstream(asStack_288);
  return in_r0;
}
