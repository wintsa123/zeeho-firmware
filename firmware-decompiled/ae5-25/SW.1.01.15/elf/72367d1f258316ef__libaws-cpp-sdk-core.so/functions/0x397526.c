// 功能：AttemptOneRequest 重载：为请求签名、调用 MakeHttpRequest 并捕获传输层错误，返回单次尝试的 Outcome。
// 名称：AttemptOneRequest
// 地址：0x397526
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::AttemptOneRequest(std::shared_ptr<Aws::Http::HttpRequest> const&,
   Aws::AmazonWebServiceRequest const&, char const*, char const*, char const*) const */

shared_ptr *
Aws::Client::AWSClient::AttemptOneRequest
          (shared_ptr *param_1,AmazonWebServiceRequest *param_2,char *param_3,char *param_4,
          char *param_5)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  function *this;
  function<void(Aws::Http::HttpRequest_const&)> *this_00;
  HttpRequest *pHVar6;
  int *piVar7;
  string *psVar8;
  type *ptVar9;
  type *ptVar10;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar11;
  code *pcVar12;
  undefined1 uStack00000004;
  undefined1 uStack00000008;
  AWSError<Aws::Client::CoreErrors> aAStack_718 [172];
  ostringstream aoStack_66c [200];
  string asStack_5a4 [24];
  string asStack_58c [24];
  undefined4 local_574;
  undefined4 local_570;
  TracingUtils aTStack_56c [8];
  undefined4 local_564;
  function<void()> afStack_560 [16];
  char *local_550;
  char *local_54c;
  AmazonWebServiceRequest *local_548;
  string asStack_544 [24];
  allocator aaStack_52c [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_528 [8];
  string asStack_520 [24];
  allocator aaStack_508 [4];
  undefined4 local_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 local_4f4;
  undefined4 uStack_4f0;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_4ec [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_4d4;
  undefined4 local_4d0;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_4cc [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_49c [48];
  char *local_46c;
  char *local_468;
  undefined1 auStack_464 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_460 [4];
  string asStack_45c [24];
  allocator aaStack_444 [4];
  function<bool()> afStack_440 [16];
  undefined4 *local_430;
  char *local_42c;
  undefined1 *local_428;
  undefined1 *local_424;
  string asStack_420 [24];
  allocator aaStack_408 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_404 [8];
  string asStack_3fc [24];
  allocator aaStack_3e4 [4];
  undefined4 local_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 local_3d0;
  undefined4 uStack_3cc;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_3c8 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_3b0;
  undefined4 local_3ac;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_3a8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_378 [48];
  char *local_348;
  char *local_344;
  undefined1 auStack_340 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_33c [4];
  string asStack_338 [24];
  allocator aaStack_320 [4];
  AWSError<Aws::Client::CoreErrors> aAStack_31c [172];
  string asStack_270 [24];
  allocator aaStack_258 [4];
  string asStack_254 [24];
  allocator aaStack_23c [4];
  function<std::shared_ptr<Aws::Http::HttpResponse>()> afStack_238 [16];
  AmazonWebServiceRequest *local_228;
  char *local_224;
  string asStack_220 [24];
  allocator aaStack_208 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_204 [8];
  string asStack_1fc [24];
  allocator aaStack_1e4 [4];
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_1c8 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_1b0;
  undefined4 local_1ac;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1a8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_178 [48];
  char *local_148;
  char *local_144;
  undefined1 auStack_140 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_13c [4];
  string asStack_138 [24];
  allocator aaStack_120 [4];
  string asStack_11c [24];
  allocator aaStack_104 [4];
  string asStack_100 [24];
  allocator aaStack_e8 [4];
  Array aAStack_e4 [24];
  Outcome<Aws::Utils::Array<unsigned_char>,bool> aOStack_cc [20];
  string asStack_b8 [24];
  allocator aaStack_a0 [4];
  string asStack_9c [24];
  allocator aaStack_84 [4];
  map amStack_80 [24];
  string asStack_68 [24];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_50 [24];
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int local_28;
  vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
  *local_24;
  int *local_20;
  char local_19;

  local_550 = param_4;
  local_54c = param_3;
  local_548 = param_2;
  FUN_0039f310(afStack_560,param_4,param_3,param_2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_544,"smithy.client.serialization_duration",aaStack_52c);
  uVar3 = std::
          __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(param_2 + 0x1c));
  pcVar4 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_520,pcVar4,aaStack_508);
  uStack_500 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_504 = 0;
  local_4f4 = 0;
  uStack_4f0 = uStack_500;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)&local_504);
  smithy::components::tracing::TelemetryProvider::getMeter(a_Stack_528,uVar3,asStack_520,&local_504)
  ;
  uVar3 = std::
          __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator*(a_Stack_528);
  local_46c = (char *)(**(code **)(*(int *)param_4 + 0x7c))(param_4);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[11],char_const*,true>(apStack_4cc,"rpc.method",&local_46c);
  local_468 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[12],char_const*,true>(apStack_49c,"rpc.service",&local_468);
  local_4d4 = apStack_4cc;
  local_4d0 = 2;
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator(aaStack_460)
  ;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_4ec,local_4d4,local_4d0,auStack_464,aaStack_460);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_45c,"",aaStack_444);
  smithy::components::tracing::TracingUtils::MakeCallWithTiming
            (afStack_560,asStack_544,uVar3,amStack_4ec,asStack_45c);
  std::__cxx11::string::~string(asStack_45c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_444);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_4ec);
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
            (aaStack_460);
  ppVar11 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_46c;
  while (ppVar11 != apStack_4cc) {
    ppVar11 = ppVar11 + -0x30;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar11);
  }
  std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
            ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_528);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)&local_504);
  std::__cxx11::string::~string(asStack_520);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_508);
  std::__cxx11::string::~string(asStack_544);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_52c);
  std::function<void()>::~function(afStack_560);
  local_564 = GetSignerByName((AWSClient *)param_2,param_5);
  local_430 = &local_564;
  local_428 = &uStack00000004;
  local_424 = &uStack00000008;
  local_42c = param_3;
  FUN_0039f36c(afStack_440,local_430,param_3,local_428,local_424);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_420,"smithy.client.auth.signing_duration",aaStack_408);
  uVar3 = std::
          __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(param_2 + 0x1c));
  pcVar4 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3fc,pcVar4,aaStack_3e4);
  uStack_3dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3e0 = 0;
  local_3d0 = 0;
  uStack_3cc = uStack_3dc;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)&local_3e0);
  smithy::components::tracing::TelemetryProvider::getMeter(a_Stack_404,uVar3,asStack_3fc,&local_3e0)
  ;
  uVar3 = std::
          __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator*(a_Stack_404);
  local_348 = (char *)(**(code **)(*(int *)param_4 + 0x7c))(param_4);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[11],char_const*,true>(apStack_3a8,"rpc.method",&local_348);
  local_344 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[12],char_const*,true>(apStack_378,"rpc.service",&local_344);
  local_3b0 = apStack_3a8;
  local_3ac = 2;
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator(aaStack_33c)
  ;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_3c8,local_3b0,local_3ac,auStack_340,aaStack_33c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_338,"",aaStack_320);
  local_19 = smithy::components::tracing::TracingUtils::MakeCallWithTiming<bool>
                       (afStack_440,asStack_420,uVar3,amStack_3c8,asStack_338);
  std::__cxx11::string::~string(asStack_338);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_320);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_3c8);
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
            (aaStack_33c);
  ppVar11 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_348;
  while (ppVar11 != apStack_3a8) {
    ppVar11 = ppVar11 + -0x30;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar11);
  }
  std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
            ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_404);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)&local_3e0);
  std::__cxx11::string::~string(asStack_3fc);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3e4);
  std::__cxx11::string::~string(asStack_420);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_408);
  std::function<bool()>::~function(afStack_440);
  if (local_19 != '\x01') {
    local_38 = (int *)Utils::Logging::GetLogSystem();
    if ((local_38 == (int *)0x0) || (iVar5 = (**(code **)(*local_38 + 8))(local_38), iVar5 < 2)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_66c);
      std::operator<<((ostream *)aoStack_66c,"Request signing failed. Returning error.");
      (**(code **)(*local_38 + 0x14))(local_38,2,"AWSClient",aoStack_66c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_66c);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_270,"",aaStack_258);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_254,"SDK failed to sign the request",aaStack_23c);
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_31c,0x65,asStack_270,asStack_254,0);
    Utils::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *)param_1,(AWSError *)aAStack_31c);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_31c);
    std::__cxx11::string::~string(asStack_254);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_23c);
    std::__cxx11::string::~string(asStack_270);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_258);
    return param_1;
  }
  this = (function *)(**(code **)(*(int *)param_4 + 0x38))(param_4);
  bVar2 = std::function::operator_cast_to_bool(this);
  if (bVar2) {
    this_00 = (function<void(Aws::Http::HttpRequest_const&)> *)
              (**(code **)(*(int *)param_4 + 0x38))(param_4);
    pHVar6 = (HttpRequest *)
             std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator*((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)param_3);
    std::function<void(Aws::Http::HttpRequest_const&)>::operator()(this_00,pHVar6);
  }
  local_20 = (int *)Utils::Logging::GetLogSystem();
  if ((local_20 == (int *)0x0) || (iVar5 = (**(code **)(*local_20 + 8))(local_20), iVar5 < 5)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    std::__cxx11::ostringstream::ostringstream(aoStack_66c);
    std::operator<<((ostream *)aoStack_66c,"Request Successfully signed");
    (**(code **)(*local_20 + 0x14))(local_20,5,"AWSClient",aoStack_66c);
    std::__cxx11::ostringstream::~ostringstream(aoStack_66c);
  }
  local_228 = param_2;
  local_224 = param_3;
  FUN_0039f3d4(afStack_238,param_2,param_3);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_220,"smithy.client.service_call_duration",aaStack_208);
  uVar3 = std::
          __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(param_2 + 0x1c));
  pcVar4 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1fc,pcVar4,aaStack_1e4);
  uStack_1dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1e0 = 0;
  local_1d0 = 0;
  uStack_1cc = uStack_1dc;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)&local_1e0);
  smithy::components::tracing::TelemetryProvider::getMeter(a_Stack_204,uVar3,asStack_1fc,&local_1e0)
  ;
  uVar3 = std::
          __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator*(a_Stack_204);
  local_148 = (char *)(**(code **)(*(int *)param_4 + 0x7c))(param_4);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[11],char_const*,true>(apStack_1a8,"rpc.method",&local_148);
  local_144 = (char *)(**(code **)(*(int *)param_2 + 8))(param_2);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[12],char_const*,true>(apStack_178,"rpc.service",&local_144);
  local_1b0 = apStack_1a8;
  local_1ac = 2;
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator(aaStack_13c)
  ;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_1c8,local_1b0,local_1ac,auStack_140,aaStack_13c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_138,"",aaStack_120);
  smithy::components::tracing::TracingUtils::
  MakeCallWithTiming<std::shared_ptr<Aws::Http::HttpResponse>>
            (aTStack_56c,afStack_238,asStack_220,uVar3,amStack_1c8,asStack_138);
  std::__cxx11::string::~string(asStack_138);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_120);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_1c8);
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
            (aaStack_13c);
  ppVar11 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_148;
  while (ppVar11 != apStack_1a8) {
    ppVar11 = ppVar11 + -0x30;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar11);
  }
  std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
            ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_204);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)&local_1e0);
  std::__cxx11::string::~string(asStack_1fc);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1e4);
  std::__cxx11::string::~string(asStack_220);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_208);
  std::function<std::shared_ptr<Aws::Http::HttpResponse>()>::~function(afStack_238);
  iVar5 = (**(code **)(*(int *)param_4 + 0x70))(param_4);
  if (iVar5 != 0) {
    pHVar6 = (HttpRequest *)
             std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    local_24 = (vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                *)Http::HttpRequest::GetResponseValidationHashes_abi_cxx11_(pHVar6);
    local_570 = std::
                vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                ::begin(local_24);
    local_574 = std::
                vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                ::end(local_24);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_570,(__normal_iterator *)&local_574),
          bVar2) {
      local_28 = __gnu_cxx::
                 __normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>const*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
                 ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>const*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
                              *)&local_570);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_11c,"x-amz-checksum-",aaStack_104);
      std::operator+(asStack_58c,asStack_11c);
      std::__cxx11::string::~string(asStack_11c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_104);
      piVar7 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aTStack_56c);
      pcVar12 = *(code **)(*piVar7 + 0x14);
      uVar3 = std::__cxx11::string::c_str();
      iVar5 = (*pcVar12)(piVar7,uVar3);
      if (iVar5 == 0) {
        iVar5 = 2;
      }
      else {
        piVar7 = (int *)std::
                        __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)aTStack_56c);
        pcVar12 = *(code **)(*piVar7 + 0x18);
        pcVar4 = (char *)std::__cxx11::string::c_str();
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_100,pcVar4,aaStack_e8);
        psVar8 = (string *)(*pcVar12)(piVar7,asStack_100);
        std::__cxx11::string::string(asStack_5a4,psVar8);
        std::__cxx11::string::~string(asStack_100);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
        piVar7 = (int *)std::
                        __shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(local_28 + 0x18));
        (**(code **)(*piVar7 + 0x14))(aOStack_cc,piVar7);
        Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult(aOStack_cc);
        Utils::HashingUtils::Base64Encode_abi_cxx11_(aAStack_e4);
        bVar2 = std::operator!=((string *)aAStack_e4,asStack_5a4);
        std::__cxx11::string::~string((string *)aAStack_e4);
        Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome(aOStack_cc);
        if (bVar2) {
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_b8,"",aaStack_a0);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_9c,"Response checksums mismatch",aaStack_84);
          AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_718,0xe,asStack_b8,asStack_9c,0);
          std::__cxx11::string::~string(asStack_9c);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
          std::__cxx11::string::~string(asStack_b8);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
          piVar7 = (int *)std::
                          __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)aTStack_56c);
          (**(code **)(*piVar7 + 0x10))(amStack_80,piVar7);
          AWSError<Aws::Client::CoreErrors>::SetResponseHeaders(aAStack_718,amStack_80);
          std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)amStack_80);
          piVar7 = (int *)std::
                          __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)aTStack_56c);
          uVar3 = (**(code **)(*piVar7 + 0x1c))(piVar7);
          AWSError<Aws::Client::CoreErrors>::SetResponseCode(aAStack_718,uVar3);
          piVar7 = (int *)std::
                          __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)aTStack_56c);
          (**(code **)(*piVar7 + 8))(piVar7);
          Http::HttpRequest::GetResolvedRemoteHost_abi_cxx11_();
          AWSError<Aws::Client::CoreErrors>::SetRemoteHostIpAddress(aAStack_718,asStack_68);
          std::__cxx11::string::~string(asStack_68);
          local_2c = (int *)Utils::Logging::GetLogSystem();
          if ((local_2c == (int *)0x0) ||
             (iVar5 = (**(code **)(*local_2c + 8))(local_2c), iVar5 < 2)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            std::__cxx11::ostringstream::ostringstream(aoStack_66c);
            Client::operator<<((ostream *)aoStack_66c,(AWSError *)aAStack_718);
            (**(code **)(*local_2c + 0x14))(local_2c,2,"AWSClient",aoStack_66c);
            std::__cxx11::ostringstream::~ostringstream(aoStack_66c);
          }
          Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>&,0>
                    ((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                      *)param_1,(AWSError *)aAStack_718);
          AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_718);
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        std::__cxx11::string::~string(asStack_5a4);
        if (bVar2) {
          iVar5 = 1;
        }
        else {
          iVar5 = 0;
        }
      }
      std::__cxx11::string::~string(asStack_58c);
      if (iVar5 == 0) goto LAB_003982b6;
      if (iVar5 != 2) break;
      __gnu_cxx::
      __normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>const*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
      ::operator++((__normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>const*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
                    *)&local_570);
    }
  }
  bVar2 = false;
  iVar5 = DoesResponseGenerateError((shared_ptr *)aTStack_56c);
  if (iVar5 == 0) {
    pcVar12 = *(code **)(*(int *)param_4 + 0x2c);
    piVar7 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)aTStack_56c);
    uVar3 = (**(code **)(*piVar7 + 0x28))(piVar7);
    piVar7 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)aTStack_56c);
    (**(code **)(*piVar7 + 0x10))(amStack_50,piVar7);
    bVar2 = true;
    iVar5 = (*pcVar12)(param_4,uVar3,amStack_50);
    if (iVar5 == 0) {
      bVar1 = false;
      goto LAB_00398170;
    }
  }
  bVar1 = true;
LAB_00398170:
  if (bVar2) {
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_50);
  }
  if (bVar1) {
    local_34 = (int *)Utils::Logging::GetLogSystem();
    if ((local_34 == (int *)0x0) || (iVar5 = (**(code **)(*local_34 + 8))(local_34), iVar5 < 5)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_66c);
      std::operator<<((ostream *)aoStack_66c,
                      "Request returned error. Attempting to generate appropriate error codes from response"
                     );
      (**(code **)(*local_34 + 0x14))(local_34,5,"AWSClient",aoStack_66c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_66c);
    }
    (**(code **)(*(int *)param_2 + 0x10))(aoStack_66c,param_2,aTStack_56c);
    ptVar9 = std::move<Aws::Client::AWSError<Aws::Client::CoreErrors>&>((AWSError *)aoStack_66c);
    Utils::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *)param_1,(AWSError *)ptVar9);
    AWSError<Aws::Client::CoreErrors>::~AWSError((AWSError<Aws::Client::CoreErrors> *)aoStack_66c);
  }
  else {
    local_30 = (int *)Utils::Logging::GetLogSystem();
    if ((local_30 == (int *)0x0) || (iVar5 = (**(code **)(*local_30 + 8))(local_30), iVar5 < 5)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_66c);
      std::operator<<((ostream *)aoStack_66c,"Request returned successful response.");
      (**(code **)(*local_30 + 0x14))(local_30,5,"AWSClient",aoStack_66c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_66c);
    }
    ptVar10 = std::move<std::shared_ptr<Aws::Http::HttpResponse>&>((shared_ptr *)aTStack_56c);
    Utils::
    Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *)param_1,(shared_ptr *)ptVar10);
  }
LAB_003982b6:
  std::shared_ptr<Aws::Http::HttpResponse>::~shared_ptr
            ((shared_ptr<Aws::Http::HttpResponse> *)aTStack_56c);
  return param_1;
}
