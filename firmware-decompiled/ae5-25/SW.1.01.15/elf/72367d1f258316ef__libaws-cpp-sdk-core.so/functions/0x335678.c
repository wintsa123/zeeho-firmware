// 功能：功能未能确认；可见对 Aws::Http::HttpRequest::GetSigningRegion_abi_cxx11_、std::__cxx11::string::empty 的调用。
// 名称：FUN_00335678
// 地址：0x335678
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00335678(JsonValue *param_1,HttpRequest *param_2,
                 Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                 *param_3)

{
  char cVar1;
  AWSError<Aws::Client::CoreErrors> *pAVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *this;
  int *piVar6;
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Http::HttpRequest::GetSigningRegion_abi_cxx11_(param_2);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    Aws::Http::HttpRequest::GetSigningRegion_abi_cxx11_(param_2);
    Aws::Utils::Json::JsonValue::WithString((char *)param_1,(string *)"Region");
  }
  cVar1 = Aws::Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::IsSuccess(param_3);
  if (cVar1 == '\x01') {
    this = (__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false> *)
           Aws::Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetResult(param_3);
    piVar6 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(this);
    iVar3 = (**(code **)(*piVar6 + 0x1c))(piVar6);
    Aws::Utils::Json::JsonValue::WithInteger(param_1,"FinalHttpStatusCode",iVar3);
  }
  else {
    pAVar2 = (AWSError<Aws::Client::CoreErrors> *)
             Aws::Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetError(param_3);
    Aws::Client::AWSError<Aws::Client::CoreErrors>::GetExceptionName_abi_cxx11_(pAVar2);
    iVar3 = std::__cxx11::string::empty();
    if (iVar3 == 0) {
      pAVar2 = (AWSError<Aws::Client::CoreErrors> *)
               Aws::Utils::
               Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               ::GetError(param_3);
      Aws::Client::AWSError<Aws::Client::CoreErrors>::GetExceptionName_abi_cxx11_(pAVar2);
      pcVar5 = (char *)Aws::Utils::Json::JsonValue::WithString
                                 ((char *)param_1,(string *)"FinalAwsException");
      pAVar2 = (AWSError<Aws::Client::CoreErrors> *)
               Aws::Utils::
               Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               ::GetError(param_3);
      uVar4 = Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar2);
      std::__cxx11::string::substr((uint)asStack_28,uVar4);
      Aws::Utils::Json::JsonValue::WithString(pcVar5,(string *)"FinalAwsExceptionMessage");
      std::__cxx11::string::~string(asStack_28);
    }
    else {
      pAVar2 = (AWSError<Aws::Client::CoreErrors> *)
               Aws::Utils::
               Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               ::GetError(param_3);
      uVar4 = Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar2);
      std::__cxx11::string::substr((uint)asStack_40,uVar4);
      Aws::Utils::Json::JsonValue::WithString((char *)param_1,(string *)"FinalSdkExceptionMessage");
      std::__cxx11::string::~string(asStack_40);
    }
    pAVar2 = (AWSError<Aws::Client::CoreErrors> *)
             Aws::Utils::
             Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             ::GetError(param_3);
    iVar3 = Aws::Client::AWSError<Aws::Client::CoreErrors>::GetResponseCode(pAVar2);
    Aws::Utils::Json::JsonValue::WithInteger(param_1,"FinalHttpStatusCode",iVar3);
  }
  return;
}
