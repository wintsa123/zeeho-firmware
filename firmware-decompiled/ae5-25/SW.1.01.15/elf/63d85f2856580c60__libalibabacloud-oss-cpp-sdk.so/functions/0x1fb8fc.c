// 功能：实现 specialParameters[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::ListLiveChannelRequest::specialParameters_abi_cxx11_、map、allocator、std::__cxx11::string::string、std::__cxx11::string::~string，使用字符串 "live"，根据条件分支处理，返回处理结果。
// 名称：specialParameters[abi:cxx11]
// 地址：0x1fb8fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListLiveChannelRequest::specialParameters[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::ListLiveChannelRequest::specialParameters_abi_cxx11_(void)

{
  char cVar1;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *psVar2;
  int in_r1;
  string asStack_98 [24];
  allocator aaStack_80 [4];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  __cxx11 a_Stack_28 [28];

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_98,"live",aaStack_80);
  psVar2 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_98);
  std::__cxx11::string::operator=(psVar2,"");
  std::__cxx11::string::~string(asStack_98);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"marker",aaStack_64);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_7c);
    std::__cxx11::string::operator=(psVar2,(string *)(in_r1 + 0x8c));
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
  }
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"prefix",aaStack_48);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_60);
    std::__cxx11::string::operator=(psVar2,(string *)(in_r1 + 0x74));
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  }
  if (*(int *)(in_r1 + 0xa4) != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_44,"max-keys",aaStack_2c);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_44);
    std::__cxx11::to_string(a_Stack_28,*(uint *)(in_r1 + 0xa4));
    std::__cxx11::string::operator=(psVar2,(string *)a_Stack_28);
    std::__cxx11::string::~string((string *)a_Stack_28);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  }
  return in_r0;
}
