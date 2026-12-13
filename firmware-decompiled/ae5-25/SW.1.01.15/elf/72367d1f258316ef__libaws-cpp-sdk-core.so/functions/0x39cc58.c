// 功能：功能未能确认；可见对 AWSClient::MakeHttpRequest、AWSClient::DoesResponseGenerateError 的调用。
// 名称：MakeEventStreamRequest
// 地址：0x39cc58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSJsonClient::MakeEventStreamRequest(std::shared_ptr<Aws::Http::HttpRequest>&)
   const */

AWSJsonClient * __thiscall
Aws::Client::AWSJsonClient::MakeEventStreamRequest(AWSJsonClient *this,shared_ptr *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  type *ptVar4;
  type *ptVar5;
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *p_Var6;
  int *piVar7;
  istream *piVar8;
  string *psVar9;
  type *ptVar10;
  undefined4 uVar11;
  longlong lVar12;
  ostringstream aoStack_35c [200];
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  aOStack_294 [188];
  shared_ptr asStack_1d8 [8];
  fpos afStack_1d0 [16];
  AWSError<Aws::Client::CoreErrors> aAStack_1c0 [172];
  string asStack_114 [24];
  allocator aaStack_fc [4];
  string asStack_f8 [24];
  AmazonWebServiceResult<Aws::Utils::Json::JsonValue> aAStack_e0 [60];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_a4 [24];
  AmazonWebServiceResult<Aws::Utils::Json::JsonValue> aAStack_8c [60];
  JsonValue aJStack_50 [32];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_30 [24];
  int *local_18;
  int *local_14;

  AWSClient::MakeHttpRequest(asStack_1d8);
  iVar3 = AWSClient::DoesResponseGenerateError(asStack_1d8);
  if (iVar3 == 0) {
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_35c);
      std::operator<<((ostream *)aoStack_35c,"Request returned successful response.");
      (**(code **)(*local_14 + 0x14))(local_14,5,"AWSJsonClient",aoStack_35c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_35c);
    }
    ptVar5 = std::move<std::shared_ptr<Aws::Http::HttpResponse>&>(asStack_1d8);
    Utils::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome(aOStack_294,(shared_ptr *)ptVar5);
    p_Var6 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
             Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetResult(aOStack_294);
    piVar7 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var6);
    (**(code **)(*piVar7 + 0x28))(piVar7);
    std::ostream::tellp();
    lVar12 = std::fpos::operator_cast_to_long_long(afStack_1d0);
    if ((int)((ulonglong)lVar12 >> 0x20) < (int)(uint)((int)lVar12 == 0)) {
      Utils::Json::JsonValue::JsonValue(aJStack_50);
      p_Var6 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                *)Utils::
                  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                  ::GetResult(aOStack_294);
      piVar7 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->(p_Var6);
      (**(code **)(*piVar7 + 0x10))(amStack_30,piVar7);
      AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::AmazonWebServiceResult
                (aAStack_8c,aJStack_50,amStack_30,200);
      Utils::
      Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
      ::Outcome((Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                 *)this,(AmazonWebServiceResult *)aAStack_8c);
      AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::~AmazonWebServiceResult(aAStack_8c);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_30);
      Utils::Json::JsonValue::~JsonValue(aJStack_50);
    }
    else {
      p_Var6 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                *)Utils::
                  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                  ::GetResult(aOStack_294);
      piVar7 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->(p_Var6);
      piVar8 = (istream *)(**(code **)(*piVar7 + 0x28))(piVar7);
      Utils::Json::JsonValue::JsonValue((JsonValue *)aoStack_35c,piVar8);
      cVar2 = Utils::Json::JsonValue::WasParseSuccessful((JsonValue *)aoStack_35c);
      if (cVar2 == '\x01') {
        ptVar10 = std::move<Aws::Utils::Json::JsonValue&>((JsonValue *)aoStack_35c);
        p_Var6 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  *)Utils::
                    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                    ::GetResult(aOStack_294);
        piVar7 = (int *)std::
                        __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->(p_Var6);
        (**(code **)(*piVar7 + 0x10))(amStack_a4,piVar7);
        p_Var6 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  *)Utils::
                    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                    ::GetResult(aOStack_294);
        piVar7 = (int *)std::
                        __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->(p_Var6);
        uVar11 = (**(code **)(*piVar7 + 0x1c))(piVar7);
        AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::AmazonWebServiceResult
                  (aAStack_e0,ptVar10,amStack_a4,uVar11);
        Utils::
        Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
        ::Outcome((Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                   *)this,(AmazonWebServiceResult *)aAStack_e0);
        AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::~AmazonWebServiceResult(aAStack_e0);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::~map(amStack_a4);
      }
      else {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_114,"Json Parser Error",aaStack_fc);
        psVar9 = (string *)
                 Utils::Json::JsonValue::GetErrorMessage_abi_cxx11_((JsonValue *)aoStack_35c);
        std::__cxx11::string::string(asStack_f8,psVar9);
        AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1c0,100,asStack_114,asStack_f8,0);
        Utils::
        Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
        ::Outcome((Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                   *)this,(AWSError *)aAStack_1c0);
        AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1c0);
        std::__cxx11::string::~string(asStack_f8);
        std::__cxx11::string::~string(asStack_114);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_fc);
      }
      Utils::Json::JsonValue::~JsonValue((JsonValue *)aoStack_35c);
    }
    Utils::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::~Outcome(aOStack_294);
  }
  else {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_35c);
      std::operator<<((ostream *)aoStack_35c,
                      "Request returned error. Attempting to generate appropriate error codes from response"
                     );
      (**(code **)(*local_18 + 0x14))(local_18,5,"AWSJsonClient",aoStack_35c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_35c);
    }
    (**(code **)(*(int *)param_1 + 0x10))(aoStack_35c,param_1,asStack_1d8);
    ptVar4 = std::move<Aws::Client::AWSError<Aws::Client::CoreErrors>&>((AWSError *)aoStack_35c);
    Utils::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome((Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *)this,(AWSError *)ptVar4);
    AWSError<Aws::Client::CoreErrors>::~AWSError((AWSError<Aws::Client::CoreErrors> *)aoStack_35c);
  }
  std::shared_ptr<Aws::Http::HttpResponse>::~shared_ptr
            ((shared_ptr<Aws::Http::HttpResponse> *)asStack_1d8);
  return this;
}
