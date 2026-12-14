// 功能：从 ECS IAM Service 的元数据 HTTP 端点重新拉取凭据 JSON，解析 AccessKeyId、SecretAccessKey、Token 与 Expiration 并更新缓存及 token，失败时记录日志。
// 名称：Reload
// 地址：0x36e86c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::GeneralHTTPCredentialsProvider::Reload() */

void __thiscall
Aws::Auth::GeneralHTTPCredentialsProvider::Reload(GeneralHTTPCredentialsProvider *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ECSCredentialsClient *pEVar4;
  type *ptVar5;
  int *piVar6;
  ostream *poVar7;
  ostringstream aoStack_280 [200];
  GeneralHTTPCredentialsProvider aGStack_1b8 [24];
  JsonView aJStack_1a0 [4];
  string asStack_19c [24];
  string asStack_184 [24];
  string asStack_16c [24];
  JsonValue aJStack_154 [32];
  string asStack_134 [24];
  string asStack_11c [24];
  JsonView aJStack_104 [24];
  string asStack_ec [24];
  allocator aaStack_d4 [4];
  JsonView aJStack_d0 [24];
  string asStack_b8 [24];
  allocator aaStack_a0 [4];
  JsonView aJStack_9c [24];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  JsonView aJStack_54 [24];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_280);
    std::operator<<((ostream *)aoStack_280,
                    "Credentials have expired or will expire, attempting to re-pull from ECS IAM Service."
                   );
    (**(code **)(*local_14 + 0x14))(local_14,4,"GeneralHTTPCredentialsProvider",aoStack_280);
    std::__cxx11::ostringstream::~ostringstream(aoStack_280);
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0xd8));
  if (bVar1) {
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      LoadTokenFromFile_abi_cxx11_(aGStack_1b8);
      pEVar4 = (ECSCredentialsClient *)
               std::
               __shared_ptr_access<Aws::Internal::ECSCredentialsClient,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<Aws::Internal::ECSCredentialsClient,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(this + 0xd8));
      ptVar5 = std::move<std::__cxx11::string&>((string *)aGStack_1b8);
      std::__cxx11::string::string(asStack_11c,(string *)ptVar5);
      Internal::ECSCredentialsClient::SetToken(pEVar4,asStack_11c);
      std::__cxx11::string::~string(asStack_11c);
      std::__cxx11::string::~string((string *)aGStack_1b8);
    }
    piVar6 = (int *)std::
                    __shared_ptr_access<Aws::Internal::ECSCredentialsClient,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Internal::ECSCredentialsClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0xd8));
    (**(code **)(*piVar6 + 0x14))(asStack_134,piVar6);
    iVar3 = std::__cxx11::string::empty();
    if (iVar3 == 0) {
      Utils::Json::JsonValue::JsonValue(aJStack_154,asStack_134);
      cVar2 = Utils::Json::JsonValue::WasParseSuccessful(aJStack_154);
      if (cVar2 == '\x01') {
        std::__cxx11::string::string(asStack_16c);
        std::__cxx11::string::string(asStack_184);
        std::__cxx11::string::string(asStack_19c);
        Utils::Json::JsonView::JsonView(aJStack_1a0,aJStack_154);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_ec,"AccessKeyId",aaStack_d4);
        Utils::Json::JsonView::GetString(aJStack_104,(string *)aJStack_1a0);
        std::__cxx11::string::operator=(asStack_16c,(string *)aJStack_104);
        std::__cxx11::string::~string((string *)aJStack_104);
        std::__cxx11::string::~string(asStack_ec);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_b8,"SecretAccessKey",aaStack_a0);
        Utils::Json::JsonView::GetString(aJStack_d0,(string *)aJStack_1a0);
        std::__cxx11::string::operator=(asStack_184,(string *)aJStack_d0);
        std::__cxx11::string::~string((string *)aJStack_d0);
        std::__cxx11::string::~string(asStack_b8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_84,"Token",aaStack_6c);
        Utils::Json::JsonView::GetString(aJStack_9c,(string *)aJStack_1a0);
        std::__cxx11::string::operator=(asStack_19c,(string *)aJStack_9c);
        std::__cxx11::string::~string((string *)aJStack_9c);
        std::__cxx11::string::~string(asStack_84);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
        local_18 = (int *)Utils::Logging::GetLogSystem();
        if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 5))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_280);
          poVar7 = std::operator<<((ostream *)aoStack_280,
                                   "Successfully pulled credentials from metadata service with access key "
                                  );
          std::operator<<(poVar7,asStack_16c);
          (**(code **)(*local_18 + 0x14))(local_18,5,"GeneralHTTPCredentialsProvider",aoStack_280);
          std::__cxx11::ostringstream::~ostringstream(aoStack_280);
        }
        AWSCredentials::SetAWSAccessKeyId((AWSCredentials *)(this + 0x100),asStack_16c);
        AWSCredentials::SetAWSSecretKey((AWSCredentials *)(this + 0x100),asStack_184);
        AWSCredentials::SetSessionToken((AWSCredentials *)(this + 0x100),asStack_19c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_3c,"Expiration",aaStack_24);
        Utils::Json::JsonView::GetString(aJStack_54,(string *)aJStack_1a0);
        Utils::DateTime::DateTime((DateTime *)&local_68,aJStack_54,1);
        AWSCredentials::SetExpiration(this + 0x100,uStack_5c,local_68,uStack_64,local_60,uStack_5c);
        std::__cxx11::string::~string((string *)aJStack_54);
        std::__cxx11::string::~string(asStack_3c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
        AWSCredentialsProvider::Reload((AWSCredentialsProvider *)this);
        std::__cxx11::string::~string(asStack_19c);
        std::__cxx11::string::~string(asStack_184);
        std::__cxx11::string::~string(asStack_16c);
      }
      else {
        local_1c = (int *)Utils::Logging::GetLogSystem();
        if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_280);
          std::operator<<((ostream *)aoStack_280,"Failed to parse output from ECSCredentialService."
                         );
          (**(code **)(*local_1c + 0x14))(local_1c,2,"GeneralHTTPCredentialsProvider",aoStack_280);
          std::__cxx11::ostringstream::~ostringstream(aoStack_280);
        }
      }
      Utils::Json::JsonValue::~JsonValue(aJStack_154);
    }
    std::__cxx11::string::~string(asStack_134);
  }
  else {
    local_20 = (int *)Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_280);
      std::operator<<((ostream *)aoStack_280,
                      "Unable to retrieve credentials: ECS Credentials client is not initialized.");
      (**(code **)(*local_20 + 0x14))(local_20,2,"GeneralHTTPCredentialsProvider",aoStack_280);
      std::__cxx11::ostringstream::~ostringstream(aoStack_280);
    }
  }
  return;
}
