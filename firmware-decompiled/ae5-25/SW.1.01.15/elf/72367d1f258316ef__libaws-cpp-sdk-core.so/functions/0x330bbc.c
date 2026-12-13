// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、Http::CreateHttpRequest 的调用。
// 名称：GetSSOCredentials
// 地址：0x330bbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::SSOCredentialsClient::GetSSOCredentials(Aws::Internal::SSOCredentialsClient::SSOGetRoleCredentialsRequest
   const&) */

SSOGetRoleCredentialsRequest *
Aws::Internal::SSOCredentialsClient::GetSSOCredentials(SSOGetRoleCredentialsRequest *param_1)

{
  bool bVar1;
  char cVar2;
  ostream *poVar3;
  int *piVar4;
  HttpRequest *this;
  char *pcVar5;
  char *pcVar6;
  string *psVar7;
  int iVar8;
  int *in_r1;
  int in_r2;
  longlong lVar9;
  ostringstream aoStack_408 [200];
  SSOGetRoleCredentialsResult aSStack_340 [88];
  undefined4 local_2e8;
  JsonView aJStack_2e4 [4];
  AWSCredentials aAStack_2e0 [92];
  JsonValue aJStack_284 [32];
  string asStack_264 [24];
  Http aHStack_24c [8];
  stringstream asStack_244 [8];
  ostream aoStack_23c [200];
  function<std::iostream*()> afStack_174 [16];
  StringUtils aSStack_164 [24];
  StringUtils aSStack_14c [24];
  AmazonWebServiceResult<std::__cxx11::string> aAStack_134 [52];
  string asStack_100 [24];
  allocator aaStack_e8 [4];
  JsonView aJStack_e4 [24];
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  JsonView aJStack_b0 [24];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  JsonView aJStack_7c [24];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  string asStack_34 [24];
  allocator aaStack_1c [4];
  int *local_18;
  int *local_14;

  std::__cxx11::stringstream::stringstream(asStack_244);
  poVar3 = std::operator<<(aoStack_23c,(string *)(in_r1 + 0x12));
  std::operator<<(poVar3,"/federation/credentials");
  std::function<std::iostream*()>::function<std::iostream*(*)(),void,void>
            (afStack_174,Utils::Stream::DefaultResponseStreamFactoryMethod);
  Http::CreateHttpRequest(aHStack_24c,in_r1 + 0x12,0,afStack_174);
  std::function<std::iostream*()>::~function(afStack_174);
  piVar4 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)aHStack_24c);
  (**(code **)(*piVar4 + 0x10))(piVar4,"x-amz-sso_bearer_token",in_r2 + 0x30);
  this = (HttpRequest *)
         std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
         operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)aHStack_24c);
  Http::HttpRequest::SetUserAgent(this,(string *)(in_r1 + 7));
  pcVar5 = (char *)std::
                   __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)aHStack_24c);
  pcVar6 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::URLEncode_abi_cxx11_(aSStack_164,pcVar6);
  Http::HttpRequest::AddQueryStringParameter(pcVar5,(string *)"account_id");
  std::__cxx11::string::~string((string *)aSStack_164);
  pcVar5 = (char *)std::
                   __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)aHStack_24c);
  pcVar6 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::URLEncode_abi_cxx11_(aSStack_14c,pcVar6);
  Http::HttpRequest::AddQueryStringParameter(pcVar5,(string *)"role_name");
  std::__cxx11::string::~string((string *)aSStack_14c);
  (**(code **)(*in_r1 + 0x10))(aAStack_134,in_r1,aHStack_24c);
  psVar7 = (string *)AmazonWebServiceResult<std::__cxx11::string>::GetPayload(aAStack_134);
  std::__cxx11::string::string(asStack_264,psVar7);
  AmazonWebServiceResult<std::__cxx11::string>::~AmazonWebServiceResult(aAStack_134);
  Utils::Json::JsonValue::JsonValue(aJStack_284,asStack_264);
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar8 = (**(code **)(*local_14 + 8))(local_14), iVar8 < 6)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_408);
    poVar3 = std::operator<<((ostream *)aoStack_408,"Raw creds returned: ");
    std::operator<<(poVar3,asStack_264);
    (**(code **)(*local_14 + 0x14))(local_14,6,"SSOResourceClient",aoStack_408);
    std::__cxx11::ostringstream::~ostringstream(aoStack_408);
  }
  Auth::AWSCredentials::AWSCredentials(aAStack_2e0);
  cVar2 = Utils::Json::JsonValue::WasParseSuccessful(aJStack_284);
  if (cVar2 == '\x01') {
    Utils::Json::JsonView::JsonView(aJStack_2e4,aJStack_284);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_100,"roleCredentials",aaStack_e8);
    local_2e8 = Utils::Json::JsonView::GetObject((string *)aJStack_2e4);
    std::__cxx11::string::~string(asStack_100);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_cc,"accessKeyId",aaStack_b4);
    Utils::Json::JsonView::GetString(aJStack_e4,(string *)&local_2e8);
    Auth::AWSCredentials::SetAWSAccessKeyId(aAStack_2e0,(string *)aJStack_e4);
    std::__cxx11::string::~string((string *)aJStack_e4);
    std::__cxx11::string::~string(asStack_cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_98,"secretAccessKey",aaStack_80);
    Utils::Json::JsonView::GetString(aJStack_b0,(string *)&local_2e8);
    Auth::AWSCredentials::SetAWSSecretKey(aAStack_2e0,(string *)aJStack_b0);
    std::__cxx11::string::~string((string *)aJStack_b0);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_64,"sessionToken",aaStack_4c);
    Utils::Json::JsonView::GetString(aJStack_7c,(string *)&local_2e8);
    Auth::AWSCredentials::SetSessionToken(aAStack_2e0,(string *)aJStack_7c);
    std::__cxx11::string::~string((string *)aJStack_7c);
    std::__cxx11::string::~string(asStack_64);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,"expiration",aaStack_1c);
    lVar9 = Utils::Json::JsonView::GetInt64((JsonView *)&local_2e8,asStack_34);
    Utils::DateTime::DateTime((DateTime *)&local_48,lVar9);
    Auth::AWSCredentials::SetExpiration(aAStack_2e0,uStack_3c,local_48,uStack_44,local_40,uStack_3c)
    ;
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    SSOGetRoleCredentialsResult::SSOGetRoleCredentialsResult(aSStack_340);
    Auth::AWSCredentials::operator=((AWSCredentials *)aSStack_340,aAStack_2e0);
    SSOGetRoleCredentialsResult::SSOGetRoleCredentialsResult
              ((SSOGetRoleCredentialsResult *)param_1,aSStack_340);
    SSOGetRoleCredentialsResult::~SSOGetRoleCredentialsResult(aSStack_340);
  }
  else {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar8 = (**(code **)(*local_18 + 8))(local_18), iVar8 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_408);
      poVar3 = std::operator<<((ostream *)aoStack_408,
                               "Failed to load credential from running. Error: ");
      std::operator<<(poVar3,asStack_264);
      (**(code **)(*local_18 + 0x14))(local_18,2,"SSOResourceClient",aoStack_408);
      std::__cxx11::ostringstream::~ostringstream(aoStack_408);
    }
    Auth::AWSCredentials::AWSCredentials((AWSCredentials *)param_1,aAStack_2e0);
  }
  Auth::AWSCredentials::~AWSCredentials(aAStack_2e0);
  Utils::Json::JsonValue::~JsonValue(aJStack_284);
  std::__cxx11::string::~string(asStack_264);
  std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr
            ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_24c);
  std::__cxx11::stringstream::~stringstream(asStack_244);
  return param_1;
}
