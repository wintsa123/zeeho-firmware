// 功能：解析 XML 错误响应体，提取 Error/Code/Message 等节点填装 AWSError<CoreErrors>，并附加 HTTP 状态与响应头。
// 名称：BuildAWSError
// 地址：0x39e6e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSXMLClient::BuildAWSError(std::shared_ptr<Aws::Http::HttpResponse> const&) const
    */

shared_ptr * Aws::Client::AWSXMLClient::BuildAWSError(shared_ptr *param_1)

{
  bool bVar1;
  HttpResponse *pHVar2;
  int iVar3;
  undefined4 uVar4;
  string *psVar5;
  __shared_ptr_access<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2,false,false> *this;
  int *piVar6;
  AWSClient *in_r1;
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *in_r2;
  code *pcVar7;
  longlong lVar8;
  stringstream asStack_3d0 [8];
  ostream aoStack_3c8 [200];
  AWSError<Aws::Client::CoreErrors> aAStack_300 [172];
  string asStack_254 [24];
  allocator aaStack_23c [4];
  string asStack_238 [24];
  fpos afStack_220 [16];
  AWSError<Aws::Client::CoreErrors> aAStack_210 [172];
  string asStack_164 [24];
  allocator aaStack_14c [4];
  string asStack_148 [24];
  fpos afStack_130 [16];
  fpos afStack_120 [16];
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  AWSError aAStack_fc [172];
  map amStack_50 [24];
  string asStack_38 [24];
  int *local_20;
  undefined1 local_19;
  undefined4 local_18;
  undefined4 local_14;

  AWSError<Aws::Client::CoreErrors>::AWSError((AWSError<Aws::Client::CoreErrors> *)param_1);
  pHVar2 = (HttpResponse *)
           std::__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(in_r2);
  iVar3 = Http::HttpResponse::HasClientError(pHVar2);
  if (iVar3 != 0) {
    pHVar2 = (HttpResponse *)
             std::
             __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(in_r2);
    iVar3 = Http::HttpResponse::GetClientErrorType(pHVar2);
    local_19 = iVar3 == 99;
    pHVar2 = (HttpResponse *)
             std::
             __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(in_r2);
    uVar4 = Http::HttpResponse::GetClientErrorType(pHVar2);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_254,"",aaStack_23c);
    pHVar2 = (HttpResponse *)
             std::
             __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(in_r2);
    psVar5 = (string *)Http::HttpResponse::GetClientErrorMessage_abi_cxx11_(pHVar2);
    std::__cxx11::string::string(asStack_238,psVar5);
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_300,uVar4,asStack_254,asStack_238,local_19);
    AWSError<Aws::Client::CoreErrors>::operator=
              ((AWSError<Aws::Client::CoreErrors> *)param_1,(AWSError *)aAStack_300);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_300);
    std::__cxx11::string::~string(asStack_238);
    std::__cxx11::string::~string(asStack_254);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_23c);
    goto LAB_0039ea2e;
  }
  piVar6 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(in_r2);
  piVar6 = (int *)(**(code **)(*piVar6 + 0x28))(piVar6);
  iVar3 = std::ios::operator!((ios *)((int)piVar6 + *(int *)(*piVar6 + -0xc)));
  if (iVar3 == 0) {
    piVar6 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(in_r2);
    (**(code **)(*piVar6 + 0x28))(piVar6);
    std::ostream::tellp();
    lVar8 = std::fpos::operator_cast_to_long_long(afStack_220);
    if ((int)((ulonglong)lVar8 >> 0x20) < (int)(uint)((int)lVar8 == 0)) goto LAB_0039e844;
    bVar1 = false;
  }
  else {
LAB_0039e844:
    bVar1 = true;
  }
  if (bVar1) {
    piVar6 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(in_r2);
    local_14 = (**(code **)(*piVar6 + 0x1c))(piVar6);
    local_18 = AWSClient::GuessBodylessErrorType(local_14);
    std::__cxx11::stringstream::stringstream(asStack_3d0);
    std::operator<<(aoStack_3c8,"No response body.");
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_164,"",aaStack_14c);
    std::__cxx11::stringstream::str();
    uVar4 = Http::IsRetryableHttpResponseCode(local_14);
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_210,local_18,asStack_164,asStack_148,uVar4);
    AWSError<Aws::Client::CoreErrors>::operator=
              ((AWSError<Aws::Client::CoreErrors> *)param_1,(AWSError *)aAStack_210);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_210);
    std::__cxx11::string::~string(asStack_148);
    std::__cxx11::string::~string(asStack_164);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14c);
    std::__cxx11::stringstream::~stringstream(asStack_3d0);
    goto LAB_0039ea2e;
  }
  piVar6 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(in_r2);
  (**(code **)(*piVar6 + 0x28))(piVar6);
  std::ostream::tellp();
  lVar8 = std::fpos::operator_cast_to_long_long(afStack_130);
  if ((int)((ulonglong)lVar8 >> 0x20) < (int)(uint)((int)lVar8 == 0)) {
LAB_0039e99a:
    bVar1 = false;
  }
  else {
    piVar6 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(in_r2);
    (**(code **)(*piVar6 + 0x28))(piVar6);
    std::istream::tellg();
    lVar8 = std::fpos::operator_cast_to_long_long(afStack_120);
    if ((int)((ulonglong)lVar8 >> 0x20) < (int)(uint)((int)lVar8 == 0)) goto LAB_0039e99a;
    bVar1 = true;
  }
  if (bVar1) {
    piVar6 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(in_r2);
    uVar4 = (**(code **)(*piVar6 + 0x28))(piVar6);
    std::fpos<__mbstate_t>::fpos(CONCAT44(&local_110,&local_110));
    std::istream::seekg(uVar4,uStack_104,local_110,uStack_10c,local_108,uStack_104);
  }
  this = (__shared_ptr_access<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2,false,false>
          *)AWSClient::GetErrorMarshaller(in_r1);
  piVar6 = (int *)std::
                  __shared_ptr_access<Aws::Client::AWSErrorMarshaller,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this);
  pcVar7 = *(code **)(*piVar6 + 8);
  uVar4 = std::__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator*(in_r2);
  (*pcVar7)(aAStack_fc,piVar6,uVar4);
  AWSError<Aws::Client::CoreErrors>::operator=
            ((AWSError<Aws::Client::CoreErrors> *)param_1,aAStack_fc);
  AWSError<Aws::Client::CoreErrors>::~AWSError((AWSError<Aws::Client::CoreErrors> *)aAStack_fc);
LAB_0039ea2e:
  piVar6 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(in_r2);
  (**(code **)(*piVar6 + 0x10))(amStack_50,piVar6);
  AWSError<Aws::Client::CoreErrors>::SetResponseHeaders
            ((AWSError<Aws::Client::CoreErrors> *)param_1,amStack_50);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)amStack_50);
  piVar6 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(in_r2);
  uVar4 = (**(code **)(*piVar6 + 0x1c))(piVar6);
  AWSError<Aws::Client::CoreErrors>::SetResponseCode
            ((AWSError<Aws::Client::CoreErrors> *)param_1,uVar4);
  piVar6 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(in_r2);
  (**(code **)(*piVar6 + 8))(piVar6);
  Http::HttpRequest::GetResolvedRemoteHost_abi_cxx11_();
  AWSError<Aws::Client::CoreErrors>::SetRemoteHostIpAddress
            ((AWSError<Aws::Client::CoreErrors> *)param_1,asStack_38);
  std::__cxx11::string::~string(asStack_38);
  local_20 = (int *)Utils::Logging::GetLogSystem();
  if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 2)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_3d0);
    Client::operator<<((ostream *)asStack_3d0,(AWSError *)param_1);
    (**(code **)(*local_20 + 0x14))(local_20,2,"AWSXmlClient",asStack_3d0);
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_3d0);
  }
  return param_1;
}
