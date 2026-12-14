// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::UploadPartCopyRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、Aws::Http::URI::URLEncodePath，根据条件分支处理，返回处理结果。
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x2241b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartCopyRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::UploadPartCopyRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int in_r1;
  stringstream asStack_420 [8];
  ostream aoStack_418 [200];
  char acStack_350 [8];
  string asStack_348 [24];
  string asStack_330 [24];
  string asStack_318 [24];
  allocator aaStack_300 [4];
  char acStack_2fc [8];
  string asStack_2f4 [24];
  string asStack_2dc [24];
  allocator aaStack_2c4 [4];
  char acStack_2c0 [8];
  string asStack_2b8 [24];
  char acStack_2a0 [8];
  string asStack_298 [24];
  string asStack_280 [24];
  allocator aaStack_268 [4];
  char acStack_264 [8];
  string asStack_25c [24];
  char acStack_244 [8];
  string asStack_23c [24];
  string asStack_224 [24];
  allocator aaStack_20c [4];
  char acStack_208 [8];
  string asStack_200 [24];
  string asStack_1e8 [24];
  allocator aaStack_1d0 [4];
  char acStack_1cc [8];
  string asStack_1c4 [24];
  string asStack_1ac [24];
  allocator aaStack_194 [4];
  char acStack_190 [8];
  string asStack_188 [24];
  string asStack_170 [24];
  allocator aaStack_158 [4];
  char acStack_154 [8];
  string asStack_14c [24];
  string asStack_134 [24];
  allocator aaStack_11c [4];
  char acStack_118 [8];
  string asStack_110 [24];
  string asStack_f8 [24];
  allocator aaStack_e0 [4];
  char acStack_dc [8];
  string asStack_d4 [24];
  string asStack_bc [24];
  allocator aaStack_a4 [4];
  char acStack_a0 [8];
  RequestPayerMapper aRStack_98 [24];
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
  std::__cxx11::stringstream::stringstream(asStack_420);
  if (*(char *)(in_r1 + 0xb8) != '\0') {
    std::operator<<(aoStack_418,(string *)(in_r1 + 0xa0));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::URLEncodePath(asStack_348);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[18],std::__cxx11::string>(acStack_350,(string *)in_r0);
    std::__cxx11::string::~string(asStack_348);
    std::__cxx11::string::~string(asStack_330);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_318,"",aaStack_300);
    std::__cxx11::stringstream::str((string *)asStack_420);
    std::__cxx11::string::~string(asStack_318);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_300);
  }
  if (*(char *)(in_r1 + 0xd4) != '\0') {
    std::operator<<(aoStack_418,(string *)(in_r1 + 0xbc));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[27],std::__cxx11::string>(acStack_2fc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_2f4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2dc,"",aaStack_2c4);
    std::__cxx11::stringstream::str((string *)asStack_420);
    std::__cxx11::string::~string(asStack_2dc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c4);
  }
  if (*(char *)(in_r1 + 0xe8) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_2b8,in_r1 + 0xd8,0);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[36],std::__cxx11::string>(acStack_2c0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_2b8);
  }
  if (*(char *)(in_r1 + 0x104) != '\0') {
    std::operator<<(aoStack_418,(string *)(in_r1 + 0xec));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[32],std::__cxx11::string>(acStack_2a0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_298);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_280,"",aaStack_268);
    std::__cxx11::stringstream::str((string *)asStack_420);
    std::__cxx11::string::~string(asStack_280);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_268);
  }
  if (*(char *)(in_r1 + 0x118) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_25c,in_r1 + 0x108,0);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[38],std::__cxx11::string>(acStack_264,(string *)in_r0);
    std::__cxx11::string::~string(asStack_25c);
  }
  if (*(char *)(in_r1 + 0x134) != '\0') {
    std::operator<<(aoStack_418,(string *)(in_r1 + 0x11c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[24],std::__cxx11::string>(acStack_244,(string *)in_r0);
    std::__cxx11::string::~string(asStack_23c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_224,"",aaStack_20c);
    std::__cxx11::stringstream::str((string *)asStack_420);
    std::__cxx11::string::~string(asStack_224);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20c);
  }
  if (*(char *)(in_r1 + 400) != '\0') {
    std::operator<<(aoStack_418,(string *)(in_r1 + 0x178));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[48],std::__cxx11::string>(acStack_208,(string *)in_r0);
    std::__cxx11::string::~string(asStack_200);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1e8,"",aaStack_1d0);
    std::__cxx11::stringstream::str((string *)asStack_420);
    std::__cxx11::string::~string(asStack_1e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1d0);
  }
  if (*(char *)(in_r1 + 0x1ac) != '\0') {
    std::operator<<(aoStack_418,(string *)(in_r1 + 0x194));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[42],std::__cxx11::string>(acStack_1cc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_1c4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1ac,"",aaStack_194);
    std::__cxx11::stringstream::str((string *)asStack_420);
    std::__cxx11::string::~string(asStack_1ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_194);
  }
  if (*(char *)(in_r1 + 0x1c8) != '\0') {
    std::operator<<(aoStack_418,(string *)(in_r1 + 0x1b0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[46],std::__cxx11::string>(acStack_190,(string *)in_r0);
    std::__cxx11::string::~string(asStack_188);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_170,"",aaStack_158);
    std::__cxx11::stringstream::str((string *)asStack_420);
    std::__cxx11::string::~string(asStack_170);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_158);
  }
  if (*(char *)(in_r1 + 0x1e4) != '\0') {
    std::operator<<(aoStack_418,(string *)(in_r1 + 0x1cc));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[60],std::__cxx11::string>(acStack_154,(string *)in_r0);
    std::__cxx11::string::~string(asStack_14c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_134,"",aaStack_11c);
    std::__cxx11::stringstream::str((string *)asStack_420);
    std::__cxx11::string::~string(asStack_134);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_11c);
  }
  if (*(char *)(in_r1 + 0x200) != '\0') {
    std::operator<<(aoStack_418,(string *)(in_r1 + 0x1e8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[54],std::__cxx11::string>(acStack_118,(string *)in_r0);
    std::__cxx11::string::~string(asStack_110);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f8,"",aaStack_e0);
    std::__cxx11::stringstream::str((string *)asStack_420);
    std::__cxx11::string::~string(asStack_f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
  }
  if (*(char *)(in_r1 + 0x21c) != '\0') {
    std::operator<<(aoStack_418,(string *)(in_r1 + 0x204));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[58],std::__cxx11::string>(acStack_dc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_d4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_bc,"",aaStack_a4);
    std::__cxx11::stringstream::str((string *)asStack_420);
    std::__cxx11::string::~string(asStack_bc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
  }
  if ((*(char *)(in_r1 + 0x224) != '\0') && (*(int *)(in_r1 + 0x220) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_(aRStack_98,*(undefined4 *)(in_r1 + 0x220))
    ;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_a0,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_98);
  }
  if (*(char *)(in_r1 + 0x240) != '\0') {
    std::operator<<(aoStack_418,(string *)(in_r1 + 0x228));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_80,(string *)in_r0);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"",aaStack_48);
    std::__cxx11::stringstream::str((string *)asStack_420);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  }
  if (*(char *)(in_r1 + 0x25c) != '\0') {
    std::operator<<(aoStack_418,(string *)(in_r1 + 0x244));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[35],std::__cxx11::string>(acStack_44,(string *)in_r0);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"",aaStack_c);
    std::__cxx11::stringstream::str((string *)asStack_420);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_420);
  return in_r0;
}
