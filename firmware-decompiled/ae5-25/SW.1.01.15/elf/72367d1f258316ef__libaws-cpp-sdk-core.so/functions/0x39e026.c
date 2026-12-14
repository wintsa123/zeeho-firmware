// 功能：AWSXMLClient::MakeRequest 另一核心重载：使用空 XML/备用解析 lambda 经 AttemptExhaustively 发送并返回 AmazonWebServiceResult<XmlDocument>。
// 名称：MakeRequest
// 地址：0x39e026
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSXMLClient::MakeRequest(Aws::Http::URI const&, Aws::Http::HttpMethod, char const*,
   char const*, char const*, char const*) const */

TracingUtils *
Aws::Client::AWSXMLClient::MakeRequest
          (TracingUtils *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,char *param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *this;
  int *piVar4;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar5;
  longlong lVar6;
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  aOStack_414 [188];
  function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_358 [16];
  string asStack_348 [24];
  allocator aaStack_330 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_32c [8];
  string asStack_324 [24];
  allocator aaStack_30c [4];
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_2f0 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_2d8;
  undefined4 local_2d4;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_2d0 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_2a0 [48];
  char *local_270;
  undefined1 auStack_26c [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_268 [4];
  string asStack_264 [24];
  allocator aaStack_24c [4];
  fpos afStack_248 [16];
  function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_238 [16];
  string asStack_228 [24];
  allocator aaStack_210 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_20c [8];
  string asStack_204 [24];
  allocator aaStack_1ec [4];
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_1d0 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_1b8;
  undefined4 local_1b4;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1b0 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_180 [48];
  char *local_150;
  undefined1 auStack_14c [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_148 [4];
  string asStack_144 [24];
  allocator aaStack_12c [4];
  function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_128 [16];
  string asStack_118 [24];
  allocator aaStack_100 [4];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_fc [8];
  string asStack_f4 [24];
  allocator aaStack_dc [4];
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_c0 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_a8;
  undefined4 local_a4;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_a0 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_70 [48];
  char *local_40;
  undefined1 auStack_3c [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [8];

  AWSClient::AttemptExhaustively
            (aOStack_414,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  cVar1 = Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::IsSuccess(aOStack_414);
  if (cVar1 == '\x01') {
    this = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
           Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetResult(aOStack_414);
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(this);
    (**(code **)(*piVar4 + 0x28))(piVar4);
    std::ostream::tellp();
    lVar6 = std::fpos::operator_cast_to_long_long(afStack_248);
    if ((int)((ulonglong)lVar6 >> 0x20) < (int)(uint)((int)lVar6 == 0)) {
      FUN_0039f8c0(afStack_128,aOStack_414);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_118,"smithy.client.deserialization_duration",aaStack_100)
      ;
      uVar2 = std::
              __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(param_2 + 7));
      pcVar3 = (char *)(**(code **)(*param_2 + 8))(param_2);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_f4,pcVar3,aaStack_dc);
      uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_d8 = 0;
      local_c8 = 0;
      uStack_c4 = uStack_d4;
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)&local_d8);
      smithy::components::tracing::TelemetryProvider::getMeter
                (a_Stack_fc,uVar2,asStack_f4,&local_d8);
      uVar2 = std::
              __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator*(a_Stack_fc);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[11],char_const*&,true>(apStack_a0,"rpc.method",&param_6);
      local_40 = (char *)(**(code **)(*param_2 + 8))(param_2);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[12],char_const*,true>(apStack_70,"rpc.service",&local_40);
      local_a8 = apStack_a0;
      local_a4 = 2;
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                (aaStack_38);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map(amStack_c0,local_a8,local_a4,auStack_3c,aaStack_38);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,"",aaStack_1c);
      smithy::components::tracing::TracingUtils::
      MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                (param_1,afStack_128,asStack_118,uVar2,amStack_c0,asStack_34);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_c0);
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                (aaStack_38);
      ppVar5 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_40;
      while (ppVar5 != apStack_a0) {
        ppVar5 = ppVar5 + -0x30;
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar5);
      }
      std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_fc);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_d8);
      std::__cxx11::string::~string(asStack_f4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_dc);
      std::__cxx11::string::~string(asStack_118);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
      std::
      function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
      ::~function(afStack_128);
    }
    else {
      FUN_0039f868(afStack_238,aOStack_414);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_228,"smithy.client.deserialization_duration",aaStack_210)
      ;
      uVar2 = std::
              __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(param_2 + 7));
      pcVar3 = (char *)(**(code **)(*param_2 + 8))(param_2);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_204,pcVar3,aaStack_1ec);
      uStack_1e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1e8 = 0;
      local_1d8 = 0;
      uStack_1d4 = uStack_1e4;
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)&local_1e8);
      smithy::components::tracing::TelemetryProvider::getMeter
                (a_Stack_20c,uVar2,asStack_204,&local_1e8);
      uVar2 = std::
              __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator*(a_Stack_20c);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[11],char_const*&,true>(apStack_1b0,"rpc.method",&param_6);
      local_150 = (char *)(**(code **)(*param_2 + 8))(param_2);
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::
      pair<char_const(&)[12],char_const*,true>(apStack_180,"rpc.service",&local_150);
      local_1b8 = apStack_1b0;
      local_1b4 = 2;
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                (aaStack_148);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map(amStack_1d0,local_1b8,local_1b4,auStack_14c,aaStack_148);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_144,"",aaStack_12c);
      smithy::components::tracing::TracingUtils::
      MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                (param_1,afStack_238,asStack_228,uVar2,amStack_1d0,asStack_144);
      std::__cxx11::string::~string(asStack_144);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_12c);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_1d0);
      std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                (aaStack_148);
      ppVar5 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_150;
      while (ppVar5 != apStack_1b0) {
        ppVar5 = ppVar5 + -0x30;
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar5);
      }
      std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_20c);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_1e8);
      std::__cxx11::string::~string(asStack_204);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1ec);
      std::__cxx11::string::~string(asStack_228);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_210);
      std::
      function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
      ::~function(afStack_238);
    }
  }
  else {
    FUN_0039f810(afStack_358,aOStack_414);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_348,"smithy.client.deserialization_duration",aaStack_330);
    uVar2 = std::
            __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(param_2 + 7));
    pcVar3 = (char *)(**(code **)(*param_2 + 8))(param_2);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_324,pcVar3,aaStack_30c);
    uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_300 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_308 = 0;
    local_2f8 = 0;
    uStack_2f4 = uStack_304;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *)&local_308);
    smithy::components::tracing::TelemetryProvider::getMeter
              (a_Stack_32c,uVar2,asStack_324,&local_308);
    uVar2 = std::
            __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator*(a_Stack_32c);
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[11],char_const*&,true>(apStack_2d0,"rpc.method",&param_6);
    local_270 = (char *)(**(code **)(*param_2 + 8))(param_2);
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[12],char_const*,true>(apStack_2a0,"rpc.service",&local_270);
    local_2d8 = apStack_2d0;
    local_2d4 = 2;
    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
              (aaStack_268);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_2f0,local_2d8,local_2d4,auStack_26c,aaStack_268);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_264,"",aaStack_24c);
    smithy::components::tracing::TracingUtils::
    MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
              (param_1,afStack_358,asStack_348,uVar2,amStack_2f0,asStack_264);
    std::__cxx11::string::~string(asStack_264);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24c);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_2f0);
    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
              (aaStack_268);
    ppVar5 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_270;
    while (ppVar5 != apStack_2d0) {
      ppVar5 = ppVar5 + -0x30;
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar5);
    }
    std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
              ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_32c);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)&local_308);
    std::__cxx11::string::~string(asStack_324);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30c);
    std::__cxx11::string::~string(asStack_348);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_330);
    std::
    function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
    ::~function(afStack_358);
  }
  Utils::
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  ~Outcome(aOStack_414);
  return param_1;
}
