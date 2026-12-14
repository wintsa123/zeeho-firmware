// 功能：实现 build[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::ObjectCallbackBuilder::build_abi_cxx11_、std::__cxx11::string::empty、allocator、std::__cxx11::string::string、std::__cxx11::stringstream::stringstream，使用字符串 ""callbackUrl":""，根据条件分支处理，读写参数对象字段。
// 名称：build[abi:cxx11]
// 地址：0x2043dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectCallbackBuilder::build[abi:cxx11]() */

string * AlibabaCloud::OSS::ObjectCallbackBuilder::build_abi_cxx11_(void)

{
  bool bVar1;
  char cVar2;
  string *in_r0;
  int iVar3;
  ostream *poVar4;
  string *in_r1;
  stringstream asStack_f4 [8];
  ostream aoStack_ec [200];
  allocator aaStack_24 [4];
  string asStack_20 [24];

  iVar3 = std::__cxx11::string::empty();
  if ((iVar3 == 0) && (iVar3 = std::__cxx11::string::empty(), iVar3 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(in_r0,"",aaStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  }
  else {
    std::__cxx11::stringstream::stringstream(asStack_f4);
    std::operator<<(aoStack_ec,"{");
    poVar4 = std::operator<<(aoStack_ec,"\"callbackUrl\":\"");
    poVar4 = std::operator<<(poVar4,in_r1);
    std::operator<<(poVar4,"\"");
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      poVar4 = std::operator<<(aoStack_ec,",\"callbackHost\":\"");
      poVar4 = std::operator<<(poVar4,in_r1 + 0x18);
      std::operator<<(poVar4,"\"");
    }
    poVar4 = std::operator<<(aoStack_ec,",\"callbackBody\":\"");
    poVar4 = std::operator<<(poVar4,in_r1 + 0x30);
    std::operator<<(poVar4,"\"");
    if (*(int *)(in_r1 + 0x48) == 1) {
      poVar4 = std::operator<<(aoStack_ec,",\"callbackBodyType\":\"");
      poVar4 = std::operator<<(poVar4,"application/json");
      std::operator<<(poVar4,"\"");
    }
    std::operator<<(aoStack_ec,"}");
    std::__cxx11::stringstream::str();
    FUN_002296d0(in_r0,asStack_20);
    std::__cxx11::string::~string(asStack_20);
    std::__cxx11::stringstream::~stringstream(asStack_f4);
  }
  return in_r0;
}
