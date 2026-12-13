// 功能：功能未能确认；可见对 Http::HttpRequest::CanonicalizeRequest、std::__cxx11::stringstream::stringstream 的调用。
// 名称：CanonicalizeRequestSigningString[abi:cxx11]
// 地址：0x374e9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSAuthHelper::CanonicalizeRequestSigningString[abi:cxx11](Aws::Http::HttpRequest&,
   bool) */

AWSAuthHelper * __thiscall
Aws::Auth::AWSAuthHelper::CanonicalizeRequestSigningString_abi_cxx11_
          (AWSAuthHelper *this,HttpRequest *param_1,bool param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  URI *pUVar4;
  ostream *poVar5;
  int iVar6;
  uint uVar7;
  URI aUStack_1a0 [72];
  stringstream asStack_158 [8];
  ostream aoStack_150 [200];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [24];

  Http::HttpRequest::CanonicalizeRequest(param_1);
  std::__cxx11::stringstream::stringstream(asStack_158);
  uVar2 = Http::HttpRequest::GetMethod(param_1);
  pcVar3 = (char *)Http::HttpMethodMapper::GetNameForHttpMethod(uVar2);
  std::operator<<(aoStack_150,pcVar3);
  pUVar4 = (URI *)Http::HttpRequest::GetUri(param_1);
  Http::URI::URI(aUStack_1a0,pUVar4);
  if (param_2) {
    Http::URI::GetURLEncodedPathRFC3986_abi_cxx11_();
    Http::URI::SetPath(aUStack_1a0,asStack_88);
    std::__cxx11::string::~string(asStack_88);
    poVar5 = std::operator<<(aoStack_150,NEWLINE);
    Http::URI::GetURLEncodedPath_abi_cxx11_();
    poVar5 = std::operator<<(poVar5,asStack_70);
    std::operator<<(poVar5,NEWLINE);
    std::__cxx11::string::~string(asStack_70);
  }
  else {
    poVar5 = std::operator<<(aoStack_150,NEWLINE);
    Http::URI::GetURLEncodedPath_abi_cxx11_();
    poVar5 = std::operator<<(poVar5,asStack_58);
    std::operator<<(poVar5,NEWLINE);
    std::__cxx11::string::~string(asStack_58);
  }
  cVar1 = Http::HttpRequest::GetQueryString_abi_cxx11_(param_1);
  iVar6 = std::__cxx11::string::find(cVar1,0x3d);
  if (iVar6 == -1) {
    Http::HttpRequest::GetQueryString_abi_cxx11_(param_1);
    uVar7 = std::__cxx11::string::size();
    if (uVar7 < 2) {
      std::operator<<(aoStack_150,NEWLINE);
    }
    else {
      uVar7 = Http::HttpRequest::GetQueryString_abi_cxx11_(param_1);
      std::__cxx11::string::substr((uint)asStack_28,uVar7);
      poVar5 = std::operator<<(aoStack_150,asStack_28);
      poVar5 = std::operator<<(poVar5,"=");
      std::operator<<(poVar5,NEWLINE);
      std::__cxx11::string::~string(asStack_28);
    }
  }
  else {
    uVar7 = Http::HttpRequest::GetQueryString_abi_cxx11_(param_1);
    std::__cxx11::string::substr((uint)asStack_40,uVar7);
    poVar5 = std::operator<<(aoStack_150,asStack_40);
    std::operator<<(poVar5,NEWLINE);
    std::__cxx11::string::~string(asStack_40);
  }
  std::__cxx11::stringstream::str();
  Http::URI::~URI(aUStack_1a0);
  std::__cxx11::stringstream::~stringstream(asStack_158);
  return this;
}
