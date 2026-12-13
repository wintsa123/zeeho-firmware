// 功能：功能未能确认；可见对 Aws::Http::HttpRequest::HasAwsSessionToken、Aws::Http::HttpRequest::GetAwsSessionToken_abi_cxx11_ 的调用。
// 名称：FUN_003357e4
// 地址：0x3357e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003357e4(JsonValue *param_1,HttpRequest *param_2,
                 Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                 *param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *p_Var4;
  int *piVar5;
  map *pmVar6;
  AWSError<Aws::Client::CoreErrors> *pAVar7;
  uint uVar8;
  char *pcVar9;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_f8 [24];
  StringUtils aSStack_e0 [24];
  string asStack_c8 [24];
  allocator aaStack_b0 [4];
  StringUtils aSStack_ac [24];
  string asStack_94 [24];
  allocator aaStack_7c [4];
  StringUtils aSStack_78 [24];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  string asStack_2c [24];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  iVar3 = Aws::Http::HttpRequest::HasAwsSessionToken(param_2);
  if (iVar3 != 0) {
    Aws::Http::HttpRequest::GetAwsSessionToken_abi_cxx11_(param_2);
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      bVar1 = true;
      goto LAB_0033581e;
    }
  }
  bVar1 = false;
LAB_0033581e:
  if (bVar1) {
    Aws::Http::HttpRequest::GetAwsSessionToken_abi_cxx11_(param_2);
    Aws::Utils::Json::JsonValue::WithString((char *)param_1,(string *)"SessionToken");
  }
  Aws::Http::HttpRequest::GetSigningRegion_abi_cxx11_(param_2);
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    Aws::Http::HttpRequest::GetSigningRegion_abi_cxx11_(param_2);
    Aws::Utils::Json::JsonValue::WithString((char *)param_1,(string *)"Region");
  }
  Aws::Http::HttpRequest::GetSigningAccessKey_abi_cxx11_(param_2);
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    Aws::Http::HttpRequest::GetSigningAccessKey_abi_cxx11_(param_2);
    Aws::Utils::Json::JsonValue::WithString((char *)param_1,(string *)"AccessKey");
  }
  iVar3 = Aws::Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::IsSuccess(param_3);
  if (iVar3 == 0) {
    pAVar7 = (AWSError<Aws::Client::CoreErrors> *)
             Aws::Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetError(param_3);
    pmVar6 = (map *)Aws::Client::AWSError<Aws::Client::CoreErrors>::GetResponseHeaders_abi_cxx11_
                              (pAVar7);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_f8,pmVar6);
  }
  else {
    p_Var4 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
             Aws::Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetResult(param_3);
    piVar5 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var4);
    (**(code **)(*piVar5 + 0x10))(amStack_f8,piVar5);
  }
  local_14 = amStack_f8;
  Aws::Utils::StringUtils::ToLower_abi_cxx11_(aSStack_e0,"x-amzn-RequestId");
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_c8,"XAmznRequestId",aaStack_b0);
  FUN_00335594(param_1,local_14,aSStack_e0,asStack_c8);
  std::__cxx11::string::~string(asStack_c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
  std::__cxx11::string::~string((string *)aSStack_e0);
  Aws::Utils::StringUtils::ToLower_abi_cxx11_(aSStack_ac,"x-amz-request-id");
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_94,"XAmzRequestId",aaStack_7c);
  FUN_00335594(param_1,local_14,aSStack_ac,asStack_94);
  std::__cxx11::string::~string(asStack_94);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
  std::__cxx11::string::~string((string *)aSStack_ac);
  Aws::Utils::StringUtils::ToLower_abi_cxx11_(aSStack_78,"x-amz-id-2");
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_60,"XAmzId2",aaStack_48);
  FUN_00335594(param_1,local_14,aSStack_78,asStack_60);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  std::__cxx11::string::~string((string *)aSStack_78);
  cVar2 = Aws::Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::IsSuccess(param_3);
  if (cVar2 == '\x01') {
    p_Var4 = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
             Aws::Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetResult(param_3);
    piVar5 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var4);
    iVar3 = (**(code **)(*piVar5 + 0x1c))(piVar5);
    Aws::Utils::Json::JsonValue::WithInteger(param_1,"HttpStatusCode",iVar3);
  }
  else {
    pAVar7 = (AWSError<Aws::Client::CoreErrors> *)
             Aws::Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetError(param_3);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::GetExceptionName_abi_cxx11_(pAVar7);
    iVar3 = std::__cxx11::string::empty();
    if (iVar3 == 0) {
      pAVar7 = (AWSError<Aws::Client::CoreErrors> *)
               Aws::Utils::
               Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               ::GetError(param_3);
      Aws::Client::AWSError<Aws::Client::CoreErrors>::GetExceptionName_abi_cxx11_(pAVar7);
      pcVar9 = (char *)Aws::Utils::Json::JsonValue::WithString
                                 ((char *)param_1,(string *)"AwsException");
      pAVar7 = (AWSError<Aws::Client::CoreErrors> *)
               Aws::Utils::
               Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               ::GetError(param_3);
      uVar8 = Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar7);
      std::__cxx11::string::substr((uint)asStack_2c,uVar8);
      Aws::Utils::Json::JsonValue::WithString(pcVar9,(string *)"AwsExceptionMessage");
      std::__cxx11::string::~string(asStack_2c);
    }
    else {
      pAVar7 = (AWSError<Aws::Client::CoreErrors> *)
               Aws::Utils::
               Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               ::GetError(param_3);
      uVar8 = Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar7);
      std::__cxx11::string::substr((uint)asStack_44,uVar8);
      Aws::Utils::Json::JsonValue::WithString((char *)param_1,(string *)"SdkExceptionMessage");
      std::__cxx11::string::~string(asStack_44);
    }
    pAVar7 = (AWSError<Aws::Client::CoreErrors> *)
             Aws::Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetError(param_3);
    iVar3 = Aws::Client::AWSError<Aws::Client::CoreErrors>::GetResponseCode(pAVar7);
    Aws::Utils::Json::JsonValue::WithInteger(param_1,"HttpStatusCode",iVar3);
  }
  FUN_003355ee(param_1,param_4,1);
  FUN_003355ee(param_1,param_4,2);
  FUN_003355ee(param_1,param_4,3);
  FUN_003355ee(param_1,param_4,0);
  FUN_003355ee(param_1,param_4,5);
  FUN_003355ee(param_1,param_4,4);
  FUN_003355ee(param_1,param_4,7);
  FUN_003355ee(param_1,param_4,6);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_f8);
  return;
}
