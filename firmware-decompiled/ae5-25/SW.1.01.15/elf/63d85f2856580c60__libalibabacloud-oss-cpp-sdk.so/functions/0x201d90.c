// 功能：实现 specialParameters[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::ListObjectsV2Request::specialParameters_abi_cxx11_、map、allocator、std::__cxx11::string::string、std::__cxx11::string::~string，使用字符串 "list-type"，根据条件分支处理，读写参数对象字段。
// 名称：specialParameters[abi:cxx11]
// 地址：0x201d90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsV2Request::specialParameters[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::ListObjectsV2Request::specialParameters_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *psVar1;
  int in_r1;
  char *pcVar2;
  string asStack_108 [24];
  allocator aaStack_f0 [4];
  string asStack_ec [24];
  allocator aaStack_d4 [4];
  string asStack_d0 [24];
  allocator aaStack_b8 [4];
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  __cxx11 a_Stack_7c [24];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_108,"list-type",aaStack_f0);
  psVar1 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_108);
  std::__cxx11::string::operator=(psVar1,"2");
  std::__cxx11::string::~string(asStack_108);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
  if (*(char *)(in_r1 + 0x8c) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ec,"delimiter",aaStack_d4);
    psVar1 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_ec);
    std::__cxx11::string::operator=(psVar1,(string *)(in_r1 + 0x74));
    std::__cxx11::string::~string(asStack_ec);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
  }
  if (*(char *)(in_r1 + 0xa8) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_d0,"start-after",aaStack_b8);
    psVar1 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_d0);
    std::__cxx11::string::operator=(psVar1,(string *)(in_r1 + 0x90));
    std::__cxx11::string::~string(asStack_d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
  }
  if (*(char *)(in_r1 + 0xc4) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b4,"continuation-token",aaStack_9c);
    psVar1 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_b4);
    std::__cxx11::string::operator=(psVar1,(string *)(in_r1 + 0xac));
    std::__cxx11::string::~string(asStack_b4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
  }
  if (*(char *)(in_r1 + 0xcc) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_98,"max-keys",aaStack_80);
    psVar1 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_98);
    std::__cxx11::to_string(a_Stack_7c,*(int *)(in_r1 + 200));
    std::__cxx11::string::operator=(psVar1,(string *)a_Stack_7c);
    std::__cxx11::string::~string((string *)a_Stack_7c);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  }
  if (*(char *)(in_r1 + 0xe8) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_64,"prefix",aaStack_4c);
    psVar1 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_64);
    std::__cxx11::string::operator=(psVar1,(string *)(in_r1 + 0xd0));
    std::__cxx11::string::~string(asStack_64);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
  }
  if (*(char *)(in_r1 + 0x104) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_48,"encoding-type",aaStack_30);
    psVar1 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_48);
    std::__cxx11::string::operator=(psVar1,(string *)(in_r1 + 0xec));
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  }
  if (*(char *)(in_r1 + 0x106) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"fetch-owner",aaStack_14);
    psVar1 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_2c);
    if (*(char *)(in_r1 + 0x105) == '\0') {
      pcVar2 = "false";
    }
    else {
      pcVar2 = "true";
    }
    std::__cxx11::string::operator=(psVar1,pcVar2);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  return in_r0;
}
