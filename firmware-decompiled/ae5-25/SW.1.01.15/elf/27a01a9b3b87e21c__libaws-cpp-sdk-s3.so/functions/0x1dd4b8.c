// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::DeleteObjectRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、char_const，根据条件分支处理，返回处理结果。
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x1dd4b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::DeleteObjectRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  ostream *this;
  int in_r1;
  stringstream asStack_1b4 [8];
  ostream aoStack_1ac [200];
  char acStack_e4 [8];
  string asStack_dc [24];
  string asStack_c4 [24];
  allocator aaStack_ac [4];
  char acStack_a8 [8];
  RequestPayerMapper aRStack_a0 [24];
  char acStack_88 [8];
  string asStack_80 [24];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  char acStack_4c [8];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::__cxx11::stringstream::stringstream(asStack_1b4);
  if (*(char *)(in_r1 + 0xd4) != '\0') {
    std::operator<<(aoStack_1ac,(string *)(in_r1 + 0xbc));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[10],std::__cxx11::string>(acStack_e4,(string *)in_r0);
    std::__cxx11::string::~string(asStack_dc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c4,"",aaStack_ac);
    std::__cxx11::stringstream::str((string *)asStack_1b4);
    std::__cxx11::string::~string(asStack_c4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_ac);
  }
  if ((*(char *)(in_r1 + 0xf8) != '\0') && (*(int *)(in_r1 + 0xf4) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_(aRStack_a0,*(undefined4 *)(in_r1 + 0xf4));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_a8,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_a0);
  }
  if (*(char *)(in_r1 + 0xfa) != '\0') {
    this = (ostream *)std::ostream::operator<<(aoStack_1ac,std::boolalpha);
    std::ostream::operator<<(this,*(bool *)(in_r1 + 0xf9));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[34],std::__cxx11::string>(acStack_88,(string *)in_r0);
    std::__cxx11::string::~string(asStack_80);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_68,"",aaStack_50);
    std::__cxx11::stringstream::str((string *)asStack_1b4);
    std::__cxx11::string::~string(asStack_68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  }
  if (*(char *)(in_r1 + 0x114) != '\0') {
    std::operator<<(aoStack_1ac,(string *)(in_r1 + 0xfc));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_4c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"",aaStack_14);
    std::__cxx11::stringstream::str((string *)asStack_1b4);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1b4);
  return in_r0;
}
