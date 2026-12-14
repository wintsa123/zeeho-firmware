// 功能：实现 specialHeaders[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::UploadPartCopyRequest::specialHeaders_abi_cxx11_、OssObjectRequest::specialHeaders_abi_cxx11_、std::__cxx11::string::string、std::__cxx11::string::append、FUN_0022949c，使用字符串 "x-oss-copy-source"，根据条件分支处…
// 名称：specialHeaders[abi:cxx11]
// 地址：0x211950
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::specialHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::UploadPartCopyRequest::specialHeaders_abi_cxx11_(void)

{
  char cVar1;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *psVar2;
  char *pcVar3;
  int in_r1;
  string asStack_168 [24];
  string asStack_150 [24];
  string asStack_138 [24];
  string asStack_120 [24];
  allocator aaStack_108 [4];
  allocator aaStack_104 [4];
  string asStack_100 [24];
  string asStack_e8 [24];
  string asStack_d0 [24];
  allocator aaStack_b8 [4];
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [28];

  OssObjectRequest::specialHeaders_abi_cxx11_();
  std::__cxx11::string::string(asStack_150);
  psVar2 = (string *)std::__cxx11::string::append((char *)asStack_150);
  pcVar3 = (char *)std::__cxx11::string::append(psVar2);
  psVar2 = (string *)std::__cxx11::string::append(pcVar3);
  FUN_0022949c(asStack_138,in_r1 + 0xc0);
  std::__cxx11::string::append(psVar2);
  std::__cxx11::string::~string(asStack_138);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    psVar2 = (string *)std::__cxx11::string::append((char *)asStack_150);
    std::__cxx11::string::append(psVar2);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_120,"x-oss-copy-source",aaStack_108);
  psVar2 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_120);
  std::__cxx11::string::operator=(psVar2,asStack_150);
  std::__cxx11::string::~string(asStack_120);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
  if (*(char *)(in_r1 + 0xf0) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_168,"bytes=",aaStack_104);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_104);
    std::__cxx11::to_string(CONCAT44(asStack_100,asStack_100));
    pcVar3 = (char *)std::__cxx11::string::append(asStack_168);
    std::__cxx11::string::append(pcVar3);
    std::__cxx11::string::~string(asStack_100);
    if (*(int *)(in_r1 + 0xec) != 0 || *(int *)(in_r1 + 0xe8) != 0) {
      std::__cxx11::to_string(CONCAT44(asStack_e8,asStack_e8));
      std::__cxx11::string::append(asStack_168);
      std::__cxx11::string::~string(asStack_e8);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_d0,"x-oss-copy-source-range",aaStack_b8);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_d0);
    std::__cxx11::string::operator=(psVar2,asStack_168);
    std::__cxx11::string::~string(asStack_d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
    std::__cxx11::string::~string(asStack_168);
  }
  if (*(char *)(in_r1 + 0x10c) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b4,"x-oss-copy-source-if-match",aaStack_9c);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_b4);
    std::__cxx11::string::operator=(psVar2,(string *)(in_r1 + 0xf4));
    std::__cxx11::string::~string(asStack_b4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
  }
  if (*(char *)(in_r1 + 0x128) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_98,"x-oss-copy-source-if-none-match",aaStack_80);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_98);
    std::__cxx11::string::operator=(psVar2,(string *)(in_r1 + 0x110));
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  }
  if (*(char *)(in_r1 + 0x144) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"x-oss-copy-source-if-modified-since",aaStack_64);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_7c);
    std::__cxx11::string::operator=(psVar2,(string *)(in_r1 + 300));
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
  }
  if (*(char *)(in_r1 + 0x160) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"x-oss-copy-source-if-unmodified-since",aaStack_48);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_60);
    std::__cxx11::string::operator=(psVar2,(string *)(in_r1 + 0x148));
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  }
  if (*(int *)(in_r1 + 0x16c) != 0 || *(int *)(in_r1 + 0x168) != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_44,"x-oss-traffic-limit",aaStack_2c);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_44);
    std::__cxx11::to_string(CONCAT44(asStack_28,asStack_28));
    std::__cxx11::string::operator=(psVar2,asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  }
  std::__cxx11::string::~string(asStack_150);
  return in_r0;
}
