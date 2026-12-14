// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::Client::AWSError<Aws::Client::CoreErrors>>、FUN_0028fd88、allocator、std::__cxx11::string::string、char_const，使用字符串 "UploadPart"，根据条件分支处理，包含循环遍历。
// 名称：FUN_002873d0
// 地址：0x2873d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error> *
FUN_002873d0(Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error> *param_1,undefined4 *param_2
            )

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
  ostringstream aoStack_53c [200];
  TracingUtils aTStack_474 [436];
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_2c0 [16];
  undefined4 local_2b0;
  undefined4 local_2ac;
  string asStack_2a8 [24];
  allocator aaStack_290 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_28c [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_274;
  undefined4 local_270;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_26c [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_23c [48];
  char *local_20c;
  char *local_208;
  undefined1 auStack_204 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_200 [4];
  string asStack_1fc [24];
  allocator aaStack_1e4 [4];
  AWSError<Aws::Client::CoreErrors> aAStack_1e0 [172];
  string asStack_134 [24];
  allocator aaStack_11c [4];
  string asStack_118 [24];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_100 [8];
  TracingUtils *local_f8;
  undefined4 local_f4;
  Outcome aOStack_f0 [212];
  int *local_1c;

  local_2b0 = *param_2;
  local_2ac = param_2[1];
  FUN_0028fd88(afStack_2c0,local_2b0,local_2ac);
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_2a8,
             (char *)&smithy::components::tracing::TracingUtils::
                      SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC,aaStack_290);
  uVar3 = std::
          __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator*((__shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_2[2]);
  local_20c = (char *)(**(code **)(*(int *)param_2[1] + 0x7c))(param_2[1]);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[],char_const*,true>
            (apStack_26c,(char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION
             ,&local_20c);
  local_208 = (char *)(**(code **)(*(int *)*param_2 + 8))(*param_2);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[],char_const*,true>
            (apStack_23c,
             (char *)&smithy::components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION,&local_208
            );
  local_274 = apStack_26c;
  local_270 = 2;
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator(aaStack_200)
  ;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_28c,local_274,local_270,auStack_204,aaStack_200);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1fc,"",aaStack_1e4);
  smithy::components::tracing::TracingUtils::
  MakeCallWithTiming<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
            (aTStack_474,afStack_2c0,asStack_2a8,uVar3,amStack_28c,asStack_1fc);
  std::__cxx11::string::~string(asStack_1fc);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1e4);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_28c);
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
            (aaStack_200);
  this_00 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_20c;
  while (this_00 != apStack_26c) {
    this_00 = this_00 + -0x30;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(this_00);
  }
  std::__cxx11::string::~string(asStack_2a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_290);
  std::
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  ::~function(afStack_2c0);
  cVar2 = Aws::Utils::
          Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
          IsSuccess((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                     *)aTStack_474);
  if (cVar2 == '\x01') {
    this = (AWSEndpoint *)
           Aws::Utils::
           Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
           GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                      *)aTStack_474);
    psVar6 = (string *)
             Aws::S3::Model::UploadPartRequest::GetKey_abi_cxx11_((UploadPartRequest *)param_2[1]);
    Aws::Endpoint::AWSEndpoint::AddPathSegments<std::__cxx11::string_const&>(this,psVar6);
    uVar3 = param_2[1];
    pcVar9 = *(code **)(*(int *)param_2[1] + 0x80);
    local_f8 = aTStack_474;
    local_f4 = param_2[1];
    FUN_0028725a(asStack_100,&local_f8);
    (*pcVar9)(uVar3,asStack_100);
    std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_100);
    uVar7 = *param_2;
    uVar8 = param_2[1];
    uVar3 = Aws::Utils::
            Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
            GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aTStack_474);
    Aws::Client::AWSXMLClient::MakeRequest
              (aOStack_f0,uVar7,uVar8,uVar3,3,&Aws::Auth::SIGV4_SIGNER,0,0);
    Aws::Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
              (param_1,aOStack_f0);
    Aws::Utils::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::~Outcome((Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                *)aOStack_f0);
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
      std::__cxx11::ostringstream::ostringstream(aoStack_53c);
      pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
               Aws::Utils::
               Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
               GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                         *)aTStack_474);
      psVar6 = (string *)
               Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5);
      std::operator<<((ostream *)aoStack_53c,psVar6);
      (**(code **)(*local_1c + 0x14))(local_1c,2,"UploadPart",aoStack_53c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_53c);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_134,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_11c);
    pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
             Aws::Utils::
             Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
             GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aTStack_474);
    psVar6 = (string *)Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5)
    ;
    std::__cxx11::string::string(asStack_118,psVar6);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
              (aAStack_1e0,0x67,asStack_134,asStack_118,0);
    Aws::Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>::
    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>(param_1,(AWSError *)aAStack_1e0);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1e0);
    std::__cxx11::string::~string(asStack_118);
    std::__cxx11::string::~string(asStack_134);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_11c);
  }
  Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  ~Outcome((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
           aTStack_474);
  return param_1;
}
