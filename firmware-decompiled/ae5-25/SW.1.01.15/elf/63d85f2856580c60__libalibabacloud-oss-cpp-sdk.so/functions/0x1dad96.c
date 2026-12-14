// 功能：实现 toString[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::Url::toString_abi_cxx11_、isValid、std::__cxx11::ostringstream::ostringstream、std::__cxx11::string::empty、authority_abi_cxx11_，使用字符串 "://"，根据条件分支处理，返回处理结果。
// 名称：toString[abi:cxx11]
// 地址：0x1dad96
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::toString[abi:cxx11]() const */

string * AlibabaCloud::OSS::Url::toString_abi_cxx11_(void)

{
  char cVar1;
  string *in_r0;
  ostream *poVar2;
  int iVar3;
  Url *in_r1;
  string asStack_100 [24];
  ostringstream aoStack_e8 [200];
  string asStack_20 [24];

  cVar1 = isValid(in_r1);
  if (cVar1 == '\x01') {
    std::__cxx11::ostringstream::ostringstream(aoStack_e8);
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      poVar2 = std::operator<<((ostream *)aoStack_e8,(string *)in_r1);
      std::operator<<(poVar2,"://");
    }
    authority_abi_cxx11_();
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      authority_abi_cxx11_();
      std::operator<<((ostream *)aoStack_e8,asStack_20);
      std::__cxx11::string::~string(asStack_20);
    }
    iVar3 = std::__cxx11::string::empty();
    if (iVar3 == 0) {
      std::operator<<((ostream *)aoStack_e8,(string *)(in_r1 + 0x60));
    }
    else {
      std::operator<<((ostream *)aoStack_e8,"/");
    }
    iVar3 = hasQuery();
    if (iVar3 != 0) {
      poVar2 = std::operator<<((ostream *)aoStack_e8,"?");
      std::operator<<(poVar2,(string *)(in_r1 + 0x7c));
    }
    iVar3 = hasFragment();
    if (iVar3 != 0) {
      poVar2 = std::operator<<((ostream *)aoStack_e8,"#");
      std::operator<<(poVar2,(string *)(in_r1 + 0x94));
    }
    std::__cxx11::ostringstream::str();
    std::__cxx11::string::~string(asStack_100);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e8);
  }
  else {
    std::__cxx11::string::string(in_r0);
  }
  return in_r0;
}
