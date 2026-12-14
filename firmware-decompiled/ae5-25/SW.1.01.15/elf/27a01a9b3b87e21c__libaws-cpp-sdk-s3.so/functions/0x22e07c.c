// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::Client::AWSError<Aws::Client::CoreErrors>>、FUN_0028bb40、allocator、std::__cxx11::string::string、char_const，使用字符串 "?uploads"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0022e07c
// 地址：0x22e07c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

Outcome<Aws::S3::Model::CreateMultipartUploadResult,Aws::S3::S3Error> *
FUN_0022e07c(Outcome<Aws::S3::Model::CreateMultipartUploadResult,Aws::S3::S3Error> *param_1,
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
  ostringstream aoStack_574 [208];
  TracingUtils aTStack_4a4 [436];
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_2f0 [16];
  undefined4 local_2e0;
  undefined4 local_2dc;
  string asStack_2d8 [24];
  allocator aaStack_2c0 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_2bc [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_2a4;
  undefined4 local_2a0;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_29c [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_26c [48];
  char *local_23c;
  char *local_238;
  undefined1 auStack_234 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_230 [4];
  string asStack_22c [24];
  allocator aaStack_214 [4];
  AWSError<Aws::Client::CoreErrors> aAStack_210 [172];
  string asStack_164 [24];
  allocator aaStack_14c [4];
  string asStack_148 [24];
  string asStack_130 [24];
  allocator aaStack_118 [4];
  string asStack_114 [24];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_fc [8];
  undefined4 local_f4;
  Outcome aOStack_f0 [212];
  int *local_1c;

  local_2e0 = *param_2;
  local_2dc = param_2[1];
  FUN_0028bb40(afStack_2f0,local_2e0,local_2dc);
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_2d8,
             (char *)&smithy::components::tracing::TracingUtils::
                      SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC,aaStack_2c0);
  uVar3 = std::
          __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator*((__shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_2[2]);
  local_23c = (char *)(**(code **)(*(int *)param_2[1] + 0x7c))(param_2[1]);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[],char_const*,true>
            (apStack_29c,(char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION
             ,&local_23c);
  local_238 = (char *)(**(code **)(*(int *)*param_2 + 8))(*param_2);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[],char_const*,true>
            (apStack_26c,
             (char *)&smithy::components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION,&local_238
            );
  local_2a4 = apStack_29c;
  local_2a0 = 2;
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator(aaStack_230)
  ;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_2bc,local_2a4,local_2a0,auStack_234,aaStack_230);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_22c,"",aaStack_214);
  smithy::components::tracing::TracingUtils::
  MakeCallWithTiming<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
            (aTStack_4a4,afStack_2f0,asStack_2d8,uVar3,amStack_2bc,asStack_22c);
  std::__cxx11::string::~string(asStack_22c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_214);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_2bc);
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
            (aaStack_230);
  this_00 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_23c;
  while (this_00 != apStack_29c) {
    this_00 = this_00 + -0x30;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(this_00);
  }
  std::__cxx11::string::~string(asStack_2d8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c0);
  std::
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  ::~function(afStack_2f0);
  cVar2 = Aws::Utils::
          Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
          IsSuccess((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                     *)aTStack_4a4);
  if (cVar2 == '\x01') {
    std::__cxx11::stringstream::stringstream((stringstream *)aoStack_574);
    this = (AWSEndpoint *)
           Aws::Utils::
           Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
           GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                      *)aTStack_4a4);
    psVar6 = (string *)
             Aws::S3::Model::CreateMultipartUploadRequest::GetKey_abi_cxx11_
                       ((CreateMultipartUploadRequest *)param_2[1]);
    Aws::Endpoint::AWSEndpoint::AddPathSegments<std::__cxx11::string_const&>(this,psVar6);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_130,"?uploads",aaStack_118);
    std::__cxx11::stringstream::str((string *)aoStack_574);
    std::__cxx11::string::~string(asStack_130);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_118);
    psVar6 = (string *)
             Aws::Utils::
             Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
             GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                        *)aTStack_4a4);
    std::__cxx11::stringstream::str();
    Aws::Endpoint::AWSEndpoint::SetQueryString(psVar6);
    std::__cxx11::string::~string(asStack_114);
    uVar3 = param_2[1];
    pcVar9 = *(code **)(*(int *)param_2[1] + 0x80);
    local_f4 = param_2[1];
    FUN_0022e006(asStack_fc,&local_f4);
    (*pcVar9)(uVar3,asStack_fc);
    std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_fc);
    uVar7 = *param_2;
    uVar8 = param_2[1];
    uVar3 = Aws::Utils::
            Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
            GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aTStack_4a4);
    Aws::Client::AWSXMLClient::MakeRequest
              (aOStack_f0,uVar7,uVar8,uVar3,1,&Aws::Auth::SIGV4_SIGNER,0,0);
    Aws::Utils::Outcome<Aws::S3::Model::CreateMultipartUploadResult,Aws::S3::S3Error>::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
              (param_1,aOStack_f0);
    Aws::Utils::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::~Outcome((Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                *)aOStack_f0);
    std::__cxx11::stringstream::~stringstream((stringstream *)aoStack_574);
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
      std::__cxx11::ostringstream::ostringstream(aoStack_574);
      pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
               Aws::Utils::
               Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
               GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                         *)aTStack_4a4);
      psVar6 = (string *)
               Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5);
      std::operator<<((ostream *)aoStack_574,psVar6);
      (**(code **)(*local_1c + 0x14))(local_1c,2,"CreateMultipartUpload",aoStack_574);
      std::__cxx11::ostringstream::~ostringstream(aoStack_574);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_164,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_14c);
    pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
             Aws::Utils::
             Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
             GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aTStack_4a4);
    psVar6 = (string *)Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5)
    ;
    std::__cxx11::string::string(asStack_148,psVar6);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
              (aAStack_210,0x67,asStack_164,asStack_148,0);
    Aws::Utils::Outcome<Aws::S3::Model::CreateMultipartUploadResult,Aws::S3::S3Error>::
    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>(param_1,(AWSError *)aAStack_210);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_210);
    std::__cxx11::string::~string(asStack_148);
    std::__cxx11::string::~string(asStack_164);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14c);
  }
  Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  ~Outcome((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
           aTStack_4a4);
  return param_1;
}
