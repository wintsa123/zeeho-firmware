// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::Client::AWSError<Aws::Client::CoreErrors>>、FUN_0028e420、allocator、std::__cxx11::string::string、char_const，使用字符串 "ListDirectoryBuckets"，根据条件分支处理，包含循环遍历。
// 名称：FUN_002650b2
// 地址：0x2650b2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error> *
FUN_002650b2(Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error> *param_1,
            undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  AWSError<Aws::Client::CoreErrors> *pAVar5;
  string *psVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  pair<std::__cxx11::string_const,std::__cxx11::string> *this;
  ostringstream aoStack_52c [200];
  TracingUtils aTStack_464 [436];
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_2b0 [16];
  undefined4 local_2a0;
  undefined4 local_29c;
  string asStack_298 [24];
  allocator aaStack_280 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_27c [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_264;
  undefined4 local_260;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_25c [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_22c [48];
  char *local_1fc;
  char *local_1f8;
  undefined1 auStack_1f4 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_1f0 [4];
  string asStack_1ec [24];
  allocator aaStack_1d4 [4];
  AWSError<Aws::Client::CoreErrors> aAStack_1d0 [172];
  string asStack_124 [24];
  allocator aaStack_10c [4];
  string asStack_108 [24];
  Outcome aOStack_f0 [212];
  int *local_1c;

  local_2a0 = *param_2;
  local_29c = param_2[1];
  FUN_0028e420(afStack_2b0,local_2a0,local_29c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_298,
             (char *)&smithy::components::tracing::TracingUtils::
                      SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC,aaStack_280);
  uVar3 = std::
          __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator*((__shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_2[2]);
  local_1fc = (char *)(**(code **)(*(int *)param_2[1] + 0x7c))(param_2[1]);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[],char_const*,true>
            (apStack_25c,(char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION
             ,&local_1fc);
  local_1f8 = (char *)(**(code **)(*(int *)*param_2 + 8))(*param_2);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[],char_const*,true>
            (apStack_22c,
             (char *)&smithy::components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION,&local_1f8
            );
  local_264 = apStack_25c;
  local_260 = 2;
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator(aaStack_1f0)
  ;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_27c,local_264,local_260,auStack_1f4,aaStack_1f0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1ec,"",aaStack_1d4);
  smithy::components::tracing::TracingUtils::
  MakeCallWithTiming<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
            (aTStack_464,afStack_2b0,asStack_298,uVar3,amStack_27c,asStack_1ec);
  std::__cxx11::string::~string(asStack_1ec);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1d4);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_27c);
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
            (aaStack_1f0);
  this = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_1fc;
  while (this != apStack_25c) {
    this = this + -0x30;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(this);
  }
  std::__cxx11::string::~string(asStack_298);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_280);
  std::
  function<Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  ::~function(afStack_2b0);
  cVar2 = Aws::Utils::
          Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
          IsSuccess((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                     *)aTStack_464);
  if (cVar2 == '\x01') {
    uVar7 = *param_2;
    uVar8 = param_2[1];
    uVar3 = Aws::Utils::
            Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
            GetResult((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aTStack_464);
    Aws::Client::AWSXMLClient::MakeRequest
              (aOStack_f0,uVar7,uVar8,uVar3,0,&Aws::Auth::SIGV4_SIGNER,0,0);
    Aws::Utils::Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error>::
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
      std::__cxx11::ostringstream::ostringstream(aoStack_52c);
      pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
               Aws::Utils::
               Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
               GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                         *)aTStack_464);
      psVar6 = (string *)
               Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5);
      std::operator<<((ostream *)aoStack_52c,psVar6);
      (**(code **)(*local_1c + 0x14))(local_1c,2,"ListDirectoryBuckets",aoStack_52c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_52c);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_124,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_10c);
    pAVar5 = (AWSError<Aws::Client::CoreErrors> *)
             Aws::Utils::
             Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
             GetError((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)aTStack_464);
    psVar6 = (string *)Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar5)
    ;
    std::__cxx11::string::string(asStack_108,psVar6);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
              (aAStack_1d0,0x67,asStack_124,asStack_108,0);
    Aws::Utils::Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error>::
    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>(param_1,(AWSError *)aAStack_1d0);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1d0);
    std::__cxx11::string::~string(asStack_108);
    std::__cxx11::string::~string(asStack_124);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10c);
  }
  Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  ~Outcome((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
           aTStack_464);
  return param_1;
}
