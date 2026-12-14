// 功能：实现 userInfo[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::Url::userInfo_abi_cxx11_、isValid、std::__cxx11::ostringstream::ostringstream、std::__cxx11::string::empty、std::__cxx11::ostringstream::str，根据条件分支处理，返回处理结果。
// 名称：userInfo[abi:cxx11]
// 地址：0x1daf18
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::userInfo[abi:cxx11]() const */

string * AlibabaCloud::OSS::Url::userInfo_abi_cxx11_(void)

{
  char cVar1;
  string *in_r0;
  ostream *poVar2;
  Url *in_r1;
  ostringstream aoStack_d0 [200];

  cVar1 = isValid(in_r1);
  if (cVar1 == '\x01') {
    std::__cxx11::ostringstream::ostringstream(aoStack_d0);
    std::operator<<((ostream *)aoStack_d0,(string *)(in_r1 + 0x18));
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      poVar2 = std::operator<<((ostream *)aoStack_d0,":");
      std::operator<<(poVar2,(string *)(in_r1 + 0x30));
    }
    std::__cxx11::ostringstream::str();
    std::__cxx11::ostringstream::~ostringstream(aoStack_d0);
  }
  else {
    std::__cxx11::string::string(in_r0);
  }
  return in_r0;
}
