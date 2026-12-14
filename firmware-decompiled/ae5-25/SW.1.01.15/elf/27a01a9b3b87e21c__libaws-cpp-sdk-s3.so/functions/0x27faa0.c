// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::Client::AWSError<Aws::Client::CoreErrors>>、FUN_0028f828、allocator、std::__cxx11::string::string、char_const，使用字符串 "?legal-hold"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0027faa0
// 地址：0x27faa0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

Outcome<Aws::S3::Model::PutObjectLegalHoldResult,Aws::S3::S3Error> *
FUN_0027faa0(Outcome<Aws::S3::Model::PutObjectLegalHoldResult,Aws::S3::S3Error> *param_1,
            undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  AWSError<Aws::Client::CoreErrors> *pAVar5;
  string *psVar6;
  AWSEndpoint *this;
  undefined4 uVar7;
  undefined4 uVar8;
  pair<std::__cxx11::string_const,std::__cxx11::string> *this_00;
  code *pcVar9;
  ostringstream aoStack_578 [208];
  TracingUtils aTStack_4a8 [436];
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_2f4 [16];
  undefined4 local_2e4;
  undefined4 local_2e0;
  string asStack_2dc [24];
  allocator aaStack_2c4 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_2c0 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_2a8;
  undefined4 local_2a4;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_2a0 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_270 [48];
  char *local_240;
  char *local_23c;
  undefined1 auStack_238 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_234 [4];
  string asStack_230 [24];
  allocator aaStack_218 [4];
  AWSError<Aws::Client::CoreErrors> aAStack_214 [172];
  string asStack_168 [24];
  allocator aaStack_150 [4];
  string asStack_14c [24];
  string asStack_134 [24];
  allocator aaStack_11c [4];
  string asStack_118 [24];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_100 [8];
  TracingUtils *local_f8;
  undefined4 local_f4;
  Outcome aOStack_f0 [212];
  int *local_1c;

  local_2e4 = *param_2;
  local_2e0 = param_2[1];
  FUN_0028f828(afStack_2f4,local_2e4,local_2e0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_2dc,
             (char *)&smithy::components::tracing::TracingUtils::
                      SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC,aaStack_2c4);
  uVar3 = std::
          __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator*((__shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_2[2]);
  local_240 = (char *)(**(code **)(*(int *)param_2[1] + 0x7c))(param_2[1]);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[],char_const*,true>
            (apStack_2a0,(char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION
             ,&local_240);
  local_23c = (char *)(**(code **)(*(int *)*param_2 + 8))(*param_2);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[],char_const*,true>
            (apStack_270,
             (char *)&smithy::components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION,&local_23c
            );
  local_2a8 = apStack_2a0;
  local_2a4 = 2;
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator(aaStack_234)
  ;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_2c0,local_2a8,local_2a4,auStack_238,aaStack_234);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_230,"",aaStack_218);
  smithy::components::tracing::TracingUtils::
  MakeCallWithTiming<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
            (aTStack_4a8,afStack_2f4,asStack_2dc,uVar3,amStack_2c0,asStack_230);
  std::__cxx11::string::~string(asStack_230);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_218);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_2c0);
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
            (aaStack_234);
  this_00 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_240;
  while (this_00 != apStack_2a0) {
    this_00 = this_00 + -0x30;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(this_00);
  }
  std::__cxx11::string::~string(asStack_2dc);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c4);
  std::
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  ::~function(afStack_2f4);
  cVar2 = Aws::Utils::
          Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
          IsSuccess((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                     *)aTStack_4a8);
  if (cVar2 == '\x01') {
    std::__cxx11::stringstream::stringstream((stringstream *)aoStack_578);
    this = (AWSEndpoint *)
           Aws::Utils::
           Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
           GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                      *)aTStack_4a8);
    psVar6 = (string *)
             Aws::S3::Model::PutObjectLegalHoldRequest::GetKey_abi_cxx11_
                       ((PutObjectLegalHoldRequest *)param_2[1]);
    Aws::Endpoint::AWSEndpoint::AddPathSegments<std::__cxx11::string_const&>(this,psVar6);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_134,"?legal-hold",aaStack_11c);
    std::__cxx11::stringstream::str((string *)aoStack_578);
    std::__cxx11::string::~string(asStack_134);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_11c);
    psVar6 = (string *)
             Aws::Utils::
             Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
             GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                        *)aTStack_4a8);
    std::__cxx11::stringstream::str();
    Aws::Endpoint::AWSEndpoint::SetQueryString(psVar6);
    std::__cxx11::string::~string(asStack_118);
    uVar3 = param_2[1];
    pcVar9 = *(code **)(*(int *)param_2[1] + 0x80);
    local_f8 = aTStack_4a8;
    local_f4 = param_2[1];
    FUN_0027f96e(asStack_100,&local_f8);
    (*pcVar9)(uVar3,asStack_100);
    std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_100);
    uVar7 = *param_2;
    uVar8 = param_2[1];
    uVar3 = Aws::Utils::
            Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
            GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aTStack_4a8);
    Aws::Client::AWSXMLClient::MakeRequest
              (aOStack_f0,uVar7,uVar8,uVar3,3,&Aws::Auth::SIGV4_SIGNER,0,0);
    Aws::Utils::Outcome<Aws::S3::Model::PutObjectLegalHoldResult,Aws::S3::S3Error>::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
              (param_1,aOStack_f0);
    Aws::Utils::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::~Outcome((Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                *)aOStack_f0);
    std::__cxx11::stringstream::~stringstream((stringstream *)aoStack_578);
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
      std::__cxx11::ostringstream::ostringstream(aoStack_578);
      pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
               Aws::Utils::
               Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
               GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                         *)aTStack_4a8);
      psVar6 = (string *)
               Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5);
      std::operator<<((ostream *)aoStack_578,psVar6);
      (**(code **)(*local_1c + 0x14))(local_1c,2,"PutObjectLegalHold",aoStack_578);
      std::__cxx11::ostringstream::~ostringstream(aoStack_578);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_168,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_150);
    pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
             Aws::Utils::
             Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
             GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aTStack_4a8);
    psVar6 = (string *)Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5)
    ;
    std::__cxx11::string::string(asStack_14c,psVar6);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
              (aAStack_214,0x67,asStack_168,asStack_14c,0);
    Aws::Utils::Outcome<Aws::S3::Model::PutObjectLegalHoldResult,Aws::S3::S3Error>::
    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>(param_1,(AWSError *)aAStack_214);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_214);
    std::__cxx11::string::~string(asStack_14c);
    std::__cxx11::string::~string(asStack_168);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_150);
  }
  Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  ~Outcome((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
           aTStack_4a8);
  return param_1;
}
