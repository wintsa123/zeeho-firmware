// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::Client::AWSError<Aws::Client::CoreErrors>>、FUN_0028fc78、allocator、std::__cxx11::string::string、char_const，使用字符串 "?select&select-type=2"，根据条件分支处理，包含循环遍历。
// 名称：FUN_002861ac
// 地址：0x2861ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

Outcome<Aws::NoResult,Aws::S3::S3Error> *
FUN_002861ac(Outcome<Aws::NoResult,Aws::S3::S3Error> *param_1,undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  AWSError<Aws::Client::CoreErrors> *pAVar5;
  string *psVar6;
  AWSEndpoint *this;
  AmazonWebServiceRequest *this_00;
  undefined4 uVar7;
  undefined4 uVar8;
  pair<std::__cxx11::string_const,std::__cxx11::string> *this_01;
  code *pcVar9;
  ostringstream aoStack_584 [208];
  TracingUtils aTStack_4b4 [436];
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_300 [16];
  undefined4 local_2f0;
  undefined4 local_2ec;
  string asStack_2e8 [24];
  allocator aaStack_2d0 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_2cc [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_2b4;
  undefined4 local_2b0;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_2ac [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_27c [48];
  char *local_24c;
  char *local_248;
  undefined1 auStack_244 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_240 [4];
  string asStack_23c [24];
  allocator aaStack_224 [4];
  AWSError<Aws::Client::CoreErrors> aAStack_220 [172];
  string asStack_174 [24];
  allocator aaStack_15c [4];
  string asStack_158 [24];
  string asStack_140 [24];
  allocator aaStack_128 [4];
  string asStack_124 [24];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_10c [8];
  undefined4 local_104;
  function afStack_100 [16];
  Outcome aOStack_f0 [212];
  int *local_1c;

  local_2f0 = *param_2;
  local_2ec = param_2[1];
  FUN_0028fc78(afStack_300,local_2f0,local_2ec);
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_2e8,
             (char *)&smithy::components::tracing::TracingUtils::
                      SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC,aaStack_2d0);
  uVar3 = std::
          __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator*((__shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_2[2]);
  local_24c = (char *)(**(code **)(*(int *)param_2[1] + 0x7c))(param_2[1]);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[],char_const*,true>
            (apStack_2ac,(char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION
             ,&local_24c);
  local_248 = (char *)(**(code **)(*(int *)*param_2 + 8))(*param_2);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[],char_const*,true>
            (apStack_27c,
             (char *)&smithy::components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION,&local_248
            );
  local_2b4 = apStack_2ac;
  local_2b0 = 2;
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator(aaStack_240)
  ;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_2cc,local_2b4,local_2b0,auStack_244,aaStack_240);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_23c,"",aaStack_224);
  smithy::components::tracing::TracingUtils::
  MakeCallWithTiming<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
            (aTStack_4b4,afStack_300,asStack_2e8,uVar3,amStack_2cc,asStack_23c);
  std::__cxx11::string::~string(asStack_23c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_224);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_2cc);
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
            (aaStack_240);
  this_01 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_24c;
  while (this_01 != apStack_2ac) {
    this_01 = this_01 + -0x30;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(this_01);
  }
  std::__cxx11::string::~string(asStack_2e8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2d0);
  std::
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  ::~function(afStack_300);
  cVar2 = Aws::Utils::
          Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
          IsSuccess((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                     *)aTStack_4b4);
  if (cVar2 == '\x01') {
    std::__cxx11::stringstream::stringstream((stringstream *)aoStack_584);
    this = (AWSEndpoint *)
           Aws::Utils::
           Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
           GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                      *)aTStack_4b4);
    psVar6 = (string *)
             Aws::S3::Model::SelectObjectContentRequest::GetKey_abi_cxx11_
                       ((SelectObjectContentRequest *)param_2[1]);
    Aws::Endpoint::AWSEndpoint::AddPathSegments<std::__cxx11::string_const&>(this,psVar6);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_140,"?select&select-type=2",aaStack_128);
    std::__cxx11::stringstream::str((string *)aoStack_584);
    std::__cxx11::string::~string(asStack_140);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
    psVar6 = (string *)
             Aws::Utils::
             Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
             GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                        *)aTStack_4b4);
    std::__cxx11::stringstream::str();
    Aws::Endpoint::AWSEndpoint::SetQueryString(psVar6);
    std::__cxx11::string::~string(asStack_124);
    uVar3 = param_2[1];
    pcVar9 = *(code **)(*(int *)param_2[1] + 0x80);
    local_104 = param_2[1];
    FUN_002860f6(asStack_10c,&local_104);
    (*pcVar9)(uVar3,asStack_10c);
    std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_10c);
    this_00 = (AmazonWebServiceRequest *)param_2[1];
    FUN_0028fcd4(afStack_100,param_2[1]);
    Aws::AmazonWebServiceRequest::SetResponseStreamFactory(this_00,afStack_100);
    std::function<std::iostream*()>::~function((function<std::iostream*()> *)afStack_100);
    uVar7 = *param_2;
    uVar8 = param_2[1];
    uVar3 = Aws::Utils::
            Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
            GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aTStack_4b4);
    Aws::Client::AWSXMLClient::MakeRequestWithEventStream
              (aOStack_f0,uVar7,uVar8,uVar3,1,&Aws::Auth::SIGV4_SIGNER,0,0);
    Aws::Utils::Outcome<Aws::NoResult,Aws::S3::S3Error>::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
              (param_1,aOStack_f0);
    Aws::Utils::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::~Outcome((Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                *)aOStack_f0);
    std::__cxx11::stringstream::~stringstream((stringstream *)aoStack_584);
  }
  else {
    local_1c = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar4 = (**(code **)(*local_1c + 8))(local_1c), iVar4 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_584);
      pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
               Aws::Utils::
               Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
               GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                         *)aTStack_4b4);
      psVar6 = (string *)
               Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5);
      std::operator<<((ostream *)aoStack_584,psVar6);
      (**(code **)(*local_1c + 0x14))(local_1c,2,"SelectObjectContent",aoStack_584);
      std::__cxx11::ostringstream::~ostringstream(aoStack_584);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_174,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_15c);
    pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
             Aws::Utils::
             Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
             GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aTStack_4b4);
    psVar6 = (string *)Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5)
    ;
    std::__cxx11::string::string(asStack_158,psVar6);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
              (aAStack_220,0x67,asStack_174,asStack_158,0);
    Aws::Utils::Outcome<Aws::NoResult,Aws::S3::S3Error>::
    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>(param_1,(AWSError *)aAStack_220);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_220);
    std::__cxx11::string::~string(asStack_158);
    std::__cxx11::string::~string(asStack_174);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_15c);
  }
  Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  ~Outcome((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
           aTStack_4b4);
  return param_1;
}
