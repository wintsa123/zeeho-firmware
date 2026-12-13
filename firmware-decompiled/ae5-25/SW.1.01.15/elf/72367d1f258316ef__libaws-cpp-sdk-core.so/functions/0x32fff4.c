// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::__cxx11::string::c_str 的调用。
// 名称：GetAssumeRoleWithWebIdentityCredentials
// 地址：0x32fff4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::STSCredentialsClient::GetAssumeRoleWithWebIdentityCredentials(Aws::Internal::STSCredentialsClient::STSAssumeRoleWithWebIdentityRequest
   const&) */

STSCredentialsClient * __thiscall
Aws::Internal::STSCredentialsClient::GetAssumeRoleWithWebIdentityCredentials
          (STSCredentialsClient *this,STSAssumeRoleWithWebIdentityRequest *param_1)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  ostream *poVar4;
  char *pcVar5;
  HttpRequest *pHVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  string *psVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  longlong lVar11;
  ostringstream aoStack_47c [200];
  XmlNode aXStack_3b4 [8];
  XmlNode aXStack_3ac [8];
  XmlNode aXStack_3a4 [8];
  XmlNode aXStack_39c [8];
  XmlNode aXStack_394 [8];
  XmlNode aXStack_38c [8];
  XmlNode aXStack_384 [8];
  string asStack_37c [4];
  string asStack_378 [24];
  stringstream asStack_360 [8];
  ostream aoStack_358 [200];
  fpos afStack_290 [16];
  shared_ptr<std::iostream> asStack_280 [8];
  Http aHStack_278 [8];
  stringstream asStack_270 [8];
  ostream aoStack_268 [200];
  StringUtils aSStack_1a0 [24];
  StringUtils aSStack_188 [24];
  StringUtils aSStack_170 [24];
  function<std::iostream*()> afStack_158 [16];
  shared_ptr asStack_148 [8];
  string asStack_140 [24];
  string asStack_128 [24];
  string asStack_110 [24];
  allocator aaStack_f8 [4];
  AmazonWebServiceResult<std::__cxx11::string> aAStack_f4 [52];
  string asStack_c0 [24];
  XmlNode aXStack_a8 [8];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  StringUtils aSStack_44 [24];
  string asStack_2c [24];
  int *local_14;

  std::__cxx11::stringstream::stringstream(asStack_270);
  poVar4 = std::operator<<(aoStack_268,"Action=AssumeRoleWithWebIdentity");
  poVar4 = std::operator<<(poVar4,"&Version=2011-06-15");
  poVar4 = std::operator<<(poVar4,"&RoleSessionName=");
  pcVar5 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::URLEncode_abi_cxx11_(aSStack_1a0,pcVar5);
  poVar4 = std::operator<<(poVar4,(string *)aSStack_1a0);
  poVar4 = std::operator<<(poVar4,"&RoleArn=");
  pcVar5 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::URLEncode_abi_cxx11_(aSStack_188,pcVar5);
  poVar4 = std::operator<<(poVar4,(string *)aSStack_188);
  poVar4 = std::operator<<(poVar4,"&WebIdentityToken=");
  pcVar5 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::URLEncode_abi_cxx11_(aSStack_170,pcVar5);
  std::operator<<(poVar4,(string *)aSStack_170);
  std::__cxx11::string::~string((string *)aSStack_170);
  std::__cxx11::string::~string((string *)aSStack_188);
  std::__cxx11::string::~string((string *)aSStack_1a0);
  std::function<std::iostream*()>::function<std::iostream*(*)(),void,void>
            (afStack_158,Utils::Stream::DefaultResponseStreamFactoryMethod);
  Http::CreateHttpRequest(aHStack_278,param_1 + 0x48,1,afStack_158);
  std::function<std::iostream*()>::~function(afStack_158);
  pHVar6 = (HttpRequest *)
           std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)aHStack_278);
  Http::HttpRequest::SetUserAgent(pHVar6,(string *)(param_1 + 0x1c));
  MakeShared<std::__cxx11::stringstream>((char *)asStack_148);
  std::shared_ptr<std::iostream>::shared_ptr<std::__cxx11::stringstream,void>
            (asStack_280,asStack_148);
  std::shared_ptr<std::__cxx11::stringstream>::~shared_ptr
            ((shared_ptr<std::__cxx11::stringstream> *)asStack_148);
  iVar7 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator*
                    ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                     asStack_280);
  std::__cxx11::stringstream::str();
  std::operator<<((ostream *)(iVar7 + 8),asStack_140);
  std::__cxx11::string::~string(asStack_140);
  piVar8 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)aHStack_278);
  (**(code **)(*piVar8 + 0x1c))(piVar8,asStack_280);
  uVar9 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                    ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                     asStack_280);
  std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
             asStack_280);
  std::istream::seekg(uVar9,extraout_r1,0,0,2);
  std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
             asStack_280);
  std::istream::tellg();
  uVar9 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                    ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                     asStack_280);
  std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
             asStack_280);
  std::istream::seekg(uVar9,extraout_r1_00,0,0,0);
  std::__cxx11::stringstream::stringstream(asStack_360);
  lVar11 = std::fpos::operator_cast_to_long_long(afStack_290);
  std::ostream::operator<<(aoStack_358,lVar11);
  pHVar6 = (HttpRequest *)
           std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)aHStack_278);
  std::__cxx11::stringstream::str();
  Http::HttpRequest::SetContentLength(pHVar6,asStack_128);
  std::__cxx11::string::~string(asStack_128);
  pHVar6 = (HttpRequest *)
           std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)aHStack_278);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_110,"application/x-www-form-urlencoded",aaStack_f8);
  Http::HttpRequest::SetContentType(pHVar6,asStack_110);
  std::__cxx11::string::~string(asStack_110);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_f8);
  (**(code **)(*(int *)param_1 + 0x10))(aAStack_f4,param_1,aHStack_278);
  psVar10 = (string *)AmazonWebServiceResult<std::__cxx11::string>::GetPayload(aAStack_f4);
  std::__cxx11::string::string(asStack_378,psVar10);
  AmazonWebServiceResult<std::__cxx11::string>::~AmazonWebServiceResult(aAStack_f4);
  STSAssumeRoleWithWebIdentityResult::STSAssumeRoleWithWebIdentityResult
            ((STSAssumeRoleWithWebIdentityResult *)this);
  iVar7 = std::__cxx11::string::empty();
  if (iVar7 != 0) {
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar7 = (**(code **)(*local_14 + 8))(local_14), iVar7 < 3)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_47c);
      std::operator<<((ostream *)aoStack_47c,"Get an empty credential from sts");
      (**(code **)(*local_14 + 0x14))(local_14,3,"STSResourceClient",aoStack_47c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_47c);
    }
    goto LAB_0033063c;
  }
  Utils::Xml::XmlDocument::CreateFromXmlString(asStack_37c);
  Utils::Xml::XmlDocument::GetRootElement();
  Utils::Xml::XmlNode::XmlNode(aXStack_38c,aXStack_384);
  bVar1 = false;
  cVar2 = Utils::Xml::XmlNode::IsNull(aXStack_384);
  if (cVar2 == '\x01') {
LAB_0033041c:
    bVar3 = false;
  }
  else {
    Utils::Xml::XmlNode::GetName_abi_cxx11_();
    bVar1 = true;
    bVar3 = std::operator!=(asStack_c0,"AssumeRoleWithWebIdentityResult");
    if (!bVar3) goto LAB_0033041c;
    bVar3 = true;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_c0);
  }
  if (bVar3) {
    Utils::Xml::XmlNode::FirstChild((char *)aXStack_a8);
    Utils::Xml::XmlNode::operator=(aXStack_38c,aXStack_a8);
  }
  cVar2 = Utils::Xml::XmlNode::IsNull(aXStack_38c);
  if (cVar2 != '\x01') {
    Utils::Xml::XmlNode::FirstChild((char *)aXStack_394);
    cVar2 = Utils::Xml::XmlNode::IsNull(aXStack_394);
    if (cVar2 != '\x01') {
      Utils::Xml::XmlNode::FirstChild((char *)aXStack_39c);
      cVar2 = Utils::Xml::XmlNode::IsNull(aXStack_39c);
      if (cVar2 != '\x01') {
        Utils::Xml::XmlNode::GetText_abi_cxx11_();
        Auth::AWSCredentials::SetAWSAccessKeyId((AWSCredentials *)this,asStack_a0);
        std::__cxx11::string::~string(asStack_a0);
      }
      Utils::Xml::XmlNode::FirstChild((char *)aXStack_3a4);
      cVar2 = Utils::Xml::XmlNode::IsNull(aXStack_3a4);
      if (cVar2 != '\x01') {
        Utils::Xml::XmlNode::GetText_abi_cxx11_();
        Auth::AWSCredentials::SetAWSSecretKey((AWSCredentials *)this,asStack_88);
        std::__cxx11::string::~string(asStack_88);
      }
      Utils::Xml::XmlNode::FirstChild((char *)aXStack_3ac);
      cVar2 = Utils::Xml::XmlNode::IsNull(aXStack_3ac);
      if (cVar2 != '\x01') {
        Utils::Xml::XmlNode::GetText_abi_cxx11_();
        Auth::AWSCredentials::SetSessionToken((AWSCredentials *)this,asStack_70);
        std::__cxx11::string::~string(asStack_70);
      }
      Utils::Xml::XmlNode::FirstChild((char *)aXStack_3b4);
      cVar2 = Utils::Xml::XmlNode::IsNull(aXStack_3b4);
      if (cVar2 != '\x01') {
        Utils::Xml::XmlNode::GetText_abi_cxx11_();
        pcVar5 = (char *)std::__cxx11::string::c_str();
        Utils::StringUtils::Trim_abi_cxx11_(aSStack_44,pcVar5);
        uVar9 = std::__cxx11::string::c_str();
        Utils::DateTime::DateTime((DateTime *)&local_58,uVar9,1);
        Auth::AWSCredentials::SetExpiration(this,uStack_4c,local_58,uStack_54,local_50,uStack_4c);
        std::__cxx11::string::~string((string *)aSStack_44);
        std::__cxx11::string::~string(asStack_2c);
      }
    }
  }
  Utils::Xml::XmlDocument::~XmlDocument((XmlDocument *)asStack_37c);
LAB_0033063c:
  std::__cxx11::string::~string(asStack_378);
  std::__cxx11::stringstream::~stringstream(asStack_360);
  std::shared_ptr<std::iostream>::~shared_ptr(asStack_280);
  std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr
            ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_278);
  std::__cxx11::stringstream::~stringstream(asStack_270);
  return this;
}
