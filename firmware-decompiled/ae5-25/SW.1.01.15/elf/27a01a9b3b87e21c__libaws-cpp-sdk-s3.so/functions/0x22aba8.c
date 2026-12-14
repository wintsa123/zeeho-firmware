// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::Client::AWSError<Aws::Client::CoreErrors>>、FUN_0028b7c0、allocator、std::__cxx11::string::string、char_const，使用字符串 "CompleteMultipartUpload"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0022aba8
// 地址：0x22aba8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error> *
FUN_0022aba8(Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error> *param_1,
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
  ostringstream aoStack_538 [200];
  TracingUtils aTStack_470 [436];
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_2bc [16];
  undefined4 local_2ac;
  undefined4 local_2a8;
  string asStack_2a4 [24];
  allocator aaStack_28c [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_288 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_270;
  undefined4 local_26c;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_268 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_238 [48];
  char *local_208;
  char *local_204;
  undefined1 auStack_200 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_1fc [4];
  string asStack_1f8 [24];
  allocator aaStack_1e0 [4];
  AWSError<Aws::Client::CoreErrors> aAStack_1dc [172];
  string asStack_130 [24];
  allocator aaStack_118 [4];
  string asStack_114 [24];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_fc [8];
  undefined4 local_f4;
  Outcome aOStack_f0 [212];
  int *local_1c;

  local_2ac = *param_2;
  local_2a8 = param_2[1];
  FUN_0028b7c0(afStack_2bc,local_2ac,local_2a8);
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_2a4,
             (char *)&smithy::components::tracing::TracingUtils::
                      SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC,aaStack_28c);
  uVar3 = std::
          __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator*((__shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_2[2]);
  local_208 = (char *)(**(code **)(*(int *)param_2[1] + 0x7c))(param_2[1]);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[],char_const*,true>
            (apStack_268,(char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION
             ,&local_208);
  local_204 = (char *)(**(code **)(*(int *)*param_2 + 8))(*param_2);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[],char_const*,true>
            (apStack_238,
             (char *)&smithy::components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION,&local_204
            );
  local_270 = apStack_268;
  local_26c = 2;
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator(aaStack_1fc)
  ;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_288,local_270,local_26c,auStack_200,aaStack_1fc);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1f8,"",aaStack_1e0);
  smithy::components::tracing::TracingUtils::
  MakeCallWithTiming<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
            (aTStack_470,afStack_2bc,asStack_2a4,uVar3,amStack_288,asStack_1f8);
  std::__cxx11::string::~string(asStack_1f8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1e0);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_288);
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
            (aaStack_1fc);
  this_00 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_208;
  while (this_00 != apStack_268) {
    this_00 = this_00 + -0x30;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(this_00);
  }
  std::__cxx11::string::~string(asStack_2a4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28c);
  std::
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  ::~function(afStack_2bc);
  cVar2 = Aws::Utils::
          Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
          IsSuccess((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                     *)aTStack_470);
  if (cVar2 == '\x01') {
    this = (AWSEndpoint *)
           Aws::Utils::
           Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
           GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                      *)aTStack_470);
    psVar6 = (string *)
             Aws::S3::Model::CompleteMultipartUploadRequest::GetKey_abi_cxx11_
                       ((CompleteMultipartUploadRequest *)param_2[1]);
    Aws::Endpoint::AWSEndpoint::AddPathSegments<std::__cxx11::string_const&>(this,psVar6);
    uVar3 = param_2[1];
    pcVar9 = *(code **)(*(int *)param_2[1] + 0x80);
    local_f4 = param_2[1];
    FUN_0022ab32(asStack_fc,&local_f4);
    (*pcVar9)(uVar3,asStack_fc);
    std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_fc);
    uVar7 = *param_2;
    uVar8 = param_2[1];
    uVar3 = Aws::Utils::
            Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
            GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aTStack_470);
    Aws::Client::AWSXMLClient::MakeRequest
              (aOStack_f0,uVar7,uVar8,uVar3,1,&Aws::Auth::SIGV4_SIGNER,0,0);
    Aws::Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>::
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
      std::__cxx11::ostringstream::ostringstream(aoStack_538);
      pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
               Aws::Utils::
               Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
               GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                         *)aTStack_470);
      psVar6 = (string *)
               Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5);
      std::operator<<((ostream *)aoStack_538,psVar6);
      (**(code **)(*local_1c + 0x14))(local_1c,2,"CompleteMultipartUpload",aoStack_538);
      std::__cxx11::ostringstream::~ostringstream(aoStack_538);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_130,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_118);
    pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
             Aws::Utils::
             Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
             GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aTStack_470);
    psVar6 = (string *)Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5)
    ;
    std::__cxx11::string::string(asStack_114,psVar6);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
              (aAStack_1dc,0x67,asStack_130,asStack_114,0);
    Aws::Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>::
    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>(param_1,(AWSError *)aAStack_1dc);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1dc);
    std::__cxx11::string::~string(asStack_114);
    std::__cxx11::string::~string(asStack_130);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_118);
  }
  Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  ~Outcome((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
           aTStack_470);
  return param_1;
}
