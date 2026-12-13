// 功能：功能未能确认；可见对 Http::CreateHttpRequest、function 的调用。
// 名称：CreateToken
// 地址：0x331114
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::SSOCredentialsClient::CreateToken(Aws::Internal::SSOCredentialsClient::SSOCreateTokenRequest
   const&) */

SSOCredentialsClient * __thiscall
Aws::Internal::SSOCredentialsClient::CreateToken
          (SSOCredentialsClient *this,SSOCreateTokenRequest *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  HttpRequest *pHVar4;
  int *piVar5;
  undefined4 uVar6;
  string *psVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  longlong lVar8;
  ostringstream aoStack_45c [200];
  undefined4 local_394;
  JsonValue aJStack_390 [32];
  string asStack_370 [24];
  stringstream asStack_358 [8];
  ostream aoStack_350 [200];
  fpos afStack_288 [20];
  shared_ptr<std::iostream> asStack_274 [8];
  JsonValue aJStack_26c [32];
  Http aHStack_24c [8];
  function<std::iostream*()> afStack_244 [16];
  Client aCStack_234 [24];
  shared_ptr asStack_21c [8];
  string asStack_214 [24];
  undefined4 local_1fc;
  string asStack_1f8 [24];
  string asStack_1e0 [24];
  allocator aaStack_1c8 [4];
  AmazonWebServiceResult<std::__cxx11::string> aAStack_1c4 [52];
  string asStack_190 [24];
  allocator aaStack_178 [4];
  JsonView aJStack_174 [24];
  string asStack_15c [24];
  allocator aaStack_144 [4];
  string asStack_140 [24];
  allocator aaStack_128 [4];
  JsonView aJStack_124 [24];
  string asStack_10c [24];
  allocator aaStack_f4 [4];
  string asStack_f0 [24];
  allocator aaStack_d8 [4];
  string asStack_d4 [24];
  allocator aaStack_bc [4];
  string asStack_b8 [24];
  allocator aaStack_a0 [4];
  JsonView aJStack_9c [24];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  JsonView aJStack_4c [24];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  int *local_18;
  int *local_14;

  std::function<std::iostream*()>::function<std::iostream*(*)(),void,void>
            (afStack_244,Utils::Stream::DefaultResponseStreamFactoryMethod);
  Http::CreateHttpRequest(aHStack_24c,param_1 + 0x60,1,afStack_244);
  std::function<std::iostream*()>::~function(afStack_244);
  SSOCreateTokenResult::SSOCreateTokenResult((SSOCreateTokenResult *)this);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)aHStack_24c);
  if (bVar1) {
    pHVar4 = (HttpRequest *)
             std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)aHStack_24c);
    Client::ComputeUserAgentString_abi_cxx11_(aCStack_234,(ClientConfiguration *)0x0);
    Http::HttpRequest::SetUserAgent(pHVar4,(string *)aCStack_234);
    std::__cxx11::string::~string((string *)aCStack_234);
    Utils::Json::JsonValue::JsonValue(aJStack_26c);
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      Utils::Json::JsonValue::WithString((char *)aJStack_26c,(string *)"clientId");
    }
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      Utils::Json::JsonValue::WithString((char *)aJStack_26c,(string *)"clientSecret");
    }
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      Utils::Json::JsonValue::WithString((char *)aJStack_26c,(string *)"grantType");
    }
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      Utils::Json::JsonValue::WithString((char *)aJStack_26c,(string *)"refreshToken");
    }
    MakeShared<std::__cxx11::stringstream>((char *)asStack_21c);
    std::shared_ptr<std::iostream>::shared_ptr<std::__cxx11::stringstream,void>
              (asStack_274,asStack_21c);
    std::shared_ptr<std::__cxx11::stringstream>::~shared_ptr
              ((shared_ptr<std::__cxx11::stringstream> *)asStack_21c);
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)asStack_274);
    if (bVar1) {
      iVar3 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator*((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *
                        )asStack_274);
      local_1fc = Utils::Json::JsonValue::View(aJStack_26c);
      Utils::Json::JsonView::WriteReadable_abi_cxx11_(SUB41(asStack_214,0));
      std::operator<<((ostream *)(iVar3 + 8),asStack_214);
      std::__cxx11::string::~string(asStack_214);
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aHStack_24c);
      (**(code **)(*piVar5 + 0x1c))(piVar5,asStack_274);
      uVar6 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)asStack_274);
      std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                 asStack_274);
      std::istream::seekg(uVar6,extraout_r1,0,0,2);
      std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                 asStack_274);
      std::istream::tellg();
      uVar6 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)asStack_274);
      std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                 asStack_274);
      std::istream::seekg(uVar6,extraout_r1_00,0,0,0);
      std::__cxx11::stringstream::stringstream(asStack_358);
      lVar8 = std::fpos::operator_cast_to_long_long(afStack_288);
      std::ostream::operator<<(aoStack_350,lVar8);
      pHVar4 = (HttpRequest *)
               std::
               __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)aHStack_24c);
      std::__cxx11::stringstream::str();
      Http::HttpRequest::SetContentLength(pHVar4,asStack_1f8);
      std::__cxx11::string::~string(asStack_1f8);
      pHVar4 = (HttpRequest *)
               std::
               __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)aHStack_24c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1e0,"application/json",aaStack_1c8);
      Http::HttpRequest::SetContentType(pHVar4,asStack_1e0);
      std::__cxx11::string::~string(asStack_1e0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c8);
      (**(code **)(*(int *)param_1 + 0x10))(aAStack_1c4,param_1,aHStack_24c);
      psVar7 = (string *)AmazonWebServiceResult<std::__cxx11::string>::GetPayload(aAStack_1c4);
      std::__cxx11::string::string(asStack_370,psVar7);
      AmazonWebServiceResult<std::__cxx11::string>::~AmazonWebServiceResult(aAStack_1c4);
      Utils::Json::JsonValue::JsonValue(aJStack_390,asStack_370);
      local_394 = Utils::Json::JsonValue::View(aJStack_390);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_190,"accessToken",aaStack_178);
      iVar3 = Utils::Json::JsonView::ValueExists((JsonView *)&local_394,asStack_190);
      std::__cxx11::string::~string(asStack_190);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_178);
      if (iVar3 != 0) {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_15c,"accessToken",aaStack_144);
        Utils::Json::JsonView::GetString(aJStack_174,(string *)&local_394);
        std::__cxx11::string::operator=((string *)this,(string *)aJStack_174);
        std::__cxx11::string::~string((string *)aJStack_174);
        std::__cxx11::string::~string(asStack_15c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_144);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_140,"tokenType",aaStack_128);
      iVar3 = Utils::Json::JsonView::ValueExists((JsonView *)&local_394,asStack_140);
      std::__cxx11::string::~string(asStack_140);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
      if (iVar3 != 0) {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_10c,"tokenType",aaStack_f4);
        Utils::Json::JsonView::GetString(aJStack_124,(string *)&local_394);
        std::__cxx11::string::operator=((string *)(this + 100),(string *)aJStack_124);
        std::__cxx11::string::~string((string *)aJStack_124);
        std::__cxx11::string::~string(asStack_10c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_f4);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_f0,"expiresIn",aaStack_d8);
      iVar3 = Utils::Json::JsonView::ValueExists((JsonView *)&local_394,asStack_f0);
      std::__cxx11::string::~string(asStack_f0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
      if (iVar3 != 0) {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_d4,"expiresIn",aaStack_bc);
        uVar6 = Utils::Json::JsonView::GetInteger((string *)&local_394);
        *(undefined4 *)(this + 0x18) = uVar6;
        std::__cxx11::string::~string(asStack_d4);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_bc);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_b8,"idToken",aaStack_a0);
      iVar3 = Utils::Json::JsonView::ValueExists((JsonView *)&local_394,asStack_b8);
      std::__cxx11::string::~string(asStack_b8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
      if (iVar3 != 0) {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_84,"idToken",aaStack_6c);
        Utils::Json::JsonView::GetString(aJStack_9c,(string *)&local_394);
        std::__cxx11::string::operator=((string *)(this + 0x1c),(string *)aJStack_9c);
        std::__cxx11::string::~string((string *)aJStack_9c);
        std::__cxx11::string::~string(asStack_84);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_68,"refreshToken",aaStack_50);
      iVar3 = Utils::Json::JsonView::ValueExists((JsonView *)&local_394,asStack_68);
      std::__cxx11::string::~string(asStack_68);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
      if (iVar3 != 0) {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_34,"refreshToken",aaStack_1c);
        Utils::Json::JsonView::GetString(aJStack_4c,(string *)&local_394);
        std::__cxx11::string::operator=((string *)(this + 0x34),(string *)aJStack_4c);
        std::__cxx11::string::~string((string *)aJStack_4c);
        std::__cxx11::string::~string(asStack_34);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
      }
      Utils::Json::JsonValue::~JsonValue(aJStack_390);
      std::__cxx11::string::~string(asStack_370);
      std::__cxx11::stringstream::~stringstream(asStack_358);
    }
    else {
      local_14 = (int *)Utils::Logging::GetLogSystem();
      if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_45c);
        std::operator<<((ostream *)aoStack_45c,"Failed to allocate body");
        (**(code **)(*local_14 + 0x14))(local_14,1,"SSOResourceClient",aoStack_45c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_45c);
      }
    }
    std::shared_ptr<std::iostream>::~shared_ptr(asStack_274);
    Utils::Json::JsonValue::~JsonValue(aJStack_26c);
  }
  else {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_45c);
      std::operator<<((ostream *)aoStack_45c,"Failed to CreateHttpRequest: nullptr returned");
      (**(code **)(*local_18 + 0x14))(local_18,1,"SSOResourceClient",aoStack_45c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_45c);
    }
  }
  std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr
            ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_24c);
  return this;
}
