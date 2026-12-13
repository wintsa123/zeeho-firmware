// 功能：构造 STSAssumeRoleWebIdentityCredentialsProvider 对象。
// 名称：STSAssumeRoleWebIdentityCredentialsProvider
// 地址：0x36ffb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::STSAssumeRoleWebIdentityCredentialsProvider()
    */

STSAssumeRoleWebIdentityCredentialsProvider * __thiscall
Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::STSAssumeRoleWebIdentityCredentialsProvider
          (STSAssumeRoleWebIdentityCredentialsProvider *this)

{
  bool bVar1;
  int iVar2;
  string *psVar3;
  ostream *poVar4;
  ostringstream aoStack_468 [200];
  string asStack_3a0 [28];
  undefined4 local_384;
  string asStack_380 [56];
  shared_ptr<Aws::Client::RetryStrategy> asStack_348 [448];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_188 [12];
  Environment aEStack_17c [24];
  Environment aEStack_164 [24];
  Environment aEStack_14c [24];
  Environment aEStack_134 [24];
  Auth aAStack_11c [24];
  string asStack_104 [24];
  string asStack_ec [24];
  allocator aaStack_d4 [4];
  string asStack_d0 [24];
  string asStack_b8 [24];
  allocator aaStack_a0 [4];
  UUID aUStack_9c [24];
  UUID aUStack_84 [16];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  Aws aAStack_3c [8];
  int local_34;
  Aws aAStack_30 [4];
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  AWSCredentialsProvider::AWSCredentialsProvider((AWSCredentialsProvider *)this);
  *(undefined ***)this = &PTR__STSAssumeRoleWebIdentityCredentialsProvider_0065ecf4;
  std::
  unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
  ::unique_ptr<Aws::Deleter<Aws::Internal::STSCredentialsClient>,void>
            ((unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
              *)(this + 0xd8));
  AWSCredentials::AWSCredentials((AWSCredentials *)(this + 0xe0));
  std::__cxx11::string::string((string *)(this + 0x138));
  std::__cxx11::string::string((string *)(this + 0x150));
  std::__cxx11::string::string((string *)(this + 0x168));
  std::__cxx11::string::string((string *)(this + 0x180));
  this[0x198] = (STSAssumeRoleWebIdentityCredentialsProvider)0x0;
  Environment::GetEnv_abi_cxx11_(aEStack_17c,"AWS_DEFAULT_REGION");
  Environment::GetEnv_abi_cxx11_(aEStack_164,"AWS_ROLE_ARN");
  std::__cxx11::string::operator=((string *)(this + 0x138),(string *)aEStack_164);
  std::__cxx11::string::~string((string *)aEStack_164);
  Environment::GetEnv_abi_cxx11_(aEStack_14c,"AWS_WEB_IDENTITY_TOKEN_FILE");
  std::__cxx11::string::operator=((string *)(this + 0x150),(string *)aEStack_14c);
  std::__cxx11::string::~string((string *)aEStack_14c);
  Environment::GetEnv_abi_cxx11_(aEStack_134,"AWS_ROLE_SESSION_NAME");
  std::__cxx11::string::operator=((string *)(this + 0x168),(string *)aEStack_134);
  std::__cxx11::string::~string((string *)aEStack_134);
  iVar2 = std::__cxx11::string::empty();
  if (((iVar2 == 0) && (iVar2 = std::__cxx11::string::empty(), iVar2 == 0)) &&
     (iVar2 = std::__cxx11::string::empty(), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    GetConfigProfileName_abi_cxx11_(aAStack_11c);
    Config::GetCachedConfigProfile(asStack_3a0);
    std::__cxx11::string::~string((string *)aAStack_11c);
    iVar2 = std::__cxx11::string::empty();
    if (iVar2 != 0) {
      psVar3 = (string *)Config::Profile::GetRegion_abi_cxx11_((Profile *)asStack_3a0);
      std::__cxx11::string::operator=((string *)aEStack_17c,psVar3);
    }
    iVar2 = std::__cxx11::string::empty();
    if ((iVar2 == 0) && (iVar2 = std::__cxx11::string::empty(), iVar2 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      psVar3 = (string *)Config::Profile::GetRoleArn_abi_cxx11_((Profile *)asStack_3a0);
      std::__cxx11::string::operator=((string *)(this + 0x138),psVar3);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_ec,"web_identity_token_file",aaStack_d4);
      Config::Profile::GetValue(asStack_104);
      std::__cxx11::string::operator=((string *)(this + 0x150),asStack_104);
      std::__cxx11::string::~string(asStack_104);
      std::__cxx11::string::~string(asStack_ec);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_b8,"role_session_name",aaStack_a0);
      Config::Profile::GetValue(asStack_d0);
      std::__cxx11::string::operator=((string *)(this + 0x168),asStack_d0);
      std::__cxx11::string::~string(asStack_d0);
      std::__cxx11::string::~string(asStack_b8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
    }
    Config::Profile::~Profile((Profile *)asStack_3a0);
  }
  iVar2 = std::__cxx11::string::empty();
  if (iVar2 == 0) {
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_3a0);
      poVar4 = std::operator<<((ostream *)asStack_3a0,
                               "Resolved token_file from profile_config or environment variable to be "
                              );
      std::operator<<(poVar4,(string *)(this + 0x150));
      (**(code **)(*local_14 + 0x14))
                (local_14,5,"STSAssumeRoleWithWebIdentityCredentialsProvider",asStack_3a0);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_3a0);
    }
    iVar2 = std::__cxx11::string::empty();
    if (iVar2 == 0) {
      local_18 = (int *)Utils::Logging::GetLogSystem();
      if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_3a0);
        poVar4 = std::operator<<((ostream *)asStack_3a0,
                                 "Resolved role_arn from profile_config or environment variable to be "
                                );
        std::operator<<(poVar4,(string *)(this + 0x138));
        (**(code **)(*local_18 + 0x14))
                  (local_18,5,"STSAssumeRoleWithWebIdentityCredentialsProvider",asStack_3a0);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_3a0);
      }
      iVar2 = std::__cxx11::string::empty();
      if (iVar2 == 0) {
        local_1c = (int *)Utils::Logging::GetLogSystem();
        if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 5))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_3a0);
          poVar4 = std::operator<<((ostream *)asStack_3a0,
                                   "Resolved region from profile_config or environment variable to be "
                                  );
          std::operator<<(poVar4,(string *)aEStack_17c);
          (**(code **)(*local_1c + 0x14))
                    (local_1c,5,"STSAssumeRoleWithWebIdentityCredentialsProvider",asStack_3a0);
          std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_3a0);
        }
      }
      else {
        std::__cxx11::string::operator=((string *)aEStack_17c,"us-east-1");
      }
      iVar2 = std::__cxx11::string::empty();
      if (iVar2 == 0) {
        local_20 = (int *)Utils::Logging::GetLogSystem();
        if ((local_20 == (int *)0x0) || (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 5))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_3a0);
          poVar4 = std::operator<<((ostream *)asStack_3a0,
                                   "Resolved session_name from profile_config or environment variable to be "
                                  );
          std::operator<<(poVar4,(string *)(this + 0x168));
          (**(code **)(*local_20 + 0x14))
                    (local_20,5,"STSAssumeRoleWithWebIdentityCredentialsProvider",asStack_3a0);
          std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_3a0);
        }
      }
      else {
        Utils::UUID::PseudoRandomUUID(aUStack_84);
        Utils::UUID::operator_cast_to_string(aUStack_9c);
        std::__cxx11::string::operator=((string *)(this + 0x168),(string *)aUStack_9c);
        std::__cxx11::string::~string((string *)aUStack_9c);
      }
      Client::ClientConfiguration::ClientConfiguration((ClientConfiguration *)asStack_3a0);
      local_384 = 1;
      std::__cxx11::string::operator=(asStack_380,(string *)aEStack_17c);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(avStack_188);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_74,"IDPCommunicationError",aaStack_5c);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                (avStack_188,asStack_74);
      std::__cxx11::string::~string(asStack_74);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_58,"InvalidIdentityToken",aaStack_40);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                (avStack_188,asStack_58);
      std::__cxx11::string::~string(asStack_58);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
      local_34 = 3;
      MakeShared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
                (aAStack_3c,"STSAssumeRoleWithWebIdentityCredentialsProvider",(vector *)avStack_188,
                 &local_34);
      std::shared_ptr<Aws::Client::RetryStrategy>::operator=(asStack_348,(shared_ptr *)aAStack_3c);
      std::shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::~shared_ptr
                ((shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> *)aAStack_3c);
      MakeUnique<Aws::Internal::STSCredentialsClient,Aws::Client::ClientConfiguration&>
                (aAStack_30,"STSAssumeRoleWithWebIdentityCredentialsProvider",
                 (ClientConfiguration *)asStack_3a0);
      std::
      unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
      ::operator=((unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                   *)(this + 0xd8),(unique_ptr *)aAStack_30);
      std::
      unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
      ::~unique_ptr((unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                     *)aAStack_30);
      this[0x198] = (STSAssumeRoleWebIdentityCredentialsProvider)0x1;
      local_24 = (int *)Utils::Logging::GetLogSystem();
      if ((local_24 == (int *)0x0) || (iVar2 = (**(code **)(*local_24 + 8))(local_24), iVar2 < 4)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_468);
        std::operator<<((ostream *)aoStack_468,
                        "Creating STS AssumeRole with web identity creds provider.");
        (**(code **)(*local_24 + 0x14))
                  (local_24,4,"STSAssumeRoleWithWebIdentityCredentialsProvider",aoStack_468);
        std::__cxx11::ostringstream::~ostringstream(aoStack_468);
      }
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_188);
      Client::ClientConfiguration::~ClientConfiguration((ClientConfiguration *)asStack_3a0);
    }
    else {
      local_28 = (int *)Utils::Logging::GetLogSystem();
      if ((local_28 == (int *)0x0) || (iVar2 = (**(code **)(*local_28 + 8))(local_28), iVar2 < 3)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_3a0);
        std::operator<<((ostream *)asStack_3a0,
                        "RoleArn must be specified to use STS AssumeRole web identity creds provider."
                       );
        (**(code **)(*local_28 + 0x14))
                  (local_28,3,"STSAssumeRoleWithWebIdentityCredentialsProvider",asStack_3a0);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_3a0);
      }
    }
  }
  else {
    local_2c = (int *)Utils::Logging::GetLogSystem();
    if ((local_2c == (int *)0x0) || (iVar2 = (**(code **)(*local_2c + 8))(local_2c), iVar2 < 3)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_3a0);
      std::operator<<((ostream *)asStack_3a0,
                      "Token file must be specified to use STS AssumeRole web identity creds provider."
                     );
      (**(code **)(*local_2c + 0x14))
                (local_2c,3,"STSAssumeRoleWithWebIdentityCredentialsProvider",asStack_3a0);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_3a0);
    }
  }
  std::__cxx11::string::~string((string *)aEStack_17c);
  return this;
}
