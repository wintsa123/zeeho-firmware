// 功能：构造 DefaultAWSCredentialsProviderChain 对象。
// 名称：DefaultAWSCredentialsProviderChain
// 地址：0x36d2fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultAWSCredentialsProviderChain::DefaultAWSCredentialsProviderChain() */

DefaultAWSCredentialsProviderChain * __thiscall
Aws::Auth::DefaultAWSCredentialsProviderChain::DefaultAWSCredentialsProviderChain
          (DefaultAWSCredentialsProviderChain *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ostream *poVar4;
  GeneralHTTPCredentialsProvider *this_00;
  type *ptVar5;
  char *pcVar6;
  ostringstream aoStack_1f4 [200];
  Aws aAStack_12c [8];
  Environment aEStack_124 [24];
  Environment aEStack_10c [24];
  Environment aEStack_f4 [24];
  Environment aEStack_dc [24];
  Environment aEStack_c4 [24];
  shared_ptr<Aws::Auth::AWSCredentialsProvider> asStack_ac [8];
  shared_ptr asStack_a4 [8];
  shared_ptr<Aws::Auth::AWSCredentialsProvider> asStack_9c [8];
  shared_ptr asStack_94 [8];
  shared_ptr<Aws::Auth::AWSCredentialsProvider> asStack_8c [8];
  shared_ptr asStack_84 [8];
  shared_ptr<Aws::Auth::AWSCredentialsProvider> asStack_7c [8];
  shared_ptr asStack_74 [8];
  shared_ptr<Aws::Auth::AWSCredentialsProvider> asStack_6c [8];
  shared_ptr asStack_64 [8];
  shared_ptr<Aws::Auth::AWSCredentialsProvider> asStack_5c [8];
  StringUtils aSStack_54 [24];
  shared_ptr<Aws::Auth::AWSCredentialsProvider> asStack_3c [8];
  shared_ptr asStack_34 [8];
  int *local_2c;
  Environment *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  memset(this,0,0x1b8);
  AWSCredentialsProviderChain::AWSCredentialsProviderChain((AWSCredentialsProviderChain *)this);
  *(undefined ***)this = &PTR__DefaultAWSCredentialsProviderChain_0065fc40;
  MakeShared<Aws::Auth::EnvironmentAWSCredentialsProvider>((char *)asStack_a4);
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::
  shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider,void>(asStack_ac,asStack_a4);
  AWSCredentialsProviderChain::AddProvider
            ((AWSCredentialsProviderChain *)this,(shared_ptr *)asStack_ac);
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr(asStack_ac);
  std::shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider> *)asStack_a4);
  MakeShared<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>((char *)asStack_94);
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::
  shared_ptr<Aws::Auth::ProfileConfigFileAWSCredentialsProvider,void>(asStack_9c,asStack_94);
  AWSCredentialsProviderChain::AddProvider
            ((AWSCredentialsProviderChain *)this,(shared_ptr *)asStack_9c);
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr(asStack_9c);
  std::shared_ptr<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::ProfileConfigFileAWSCredentialsProvider> *)asStack_94);
  MakeShared<Aws::Auth::ProcessCredentialsProvider>((char *)asStack_84);
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::
  shared_ptr<Aws::Auth::ProcessCredentialsProvider,void>(asStack_8c,asStack_84);
  AWSCredentialsProviderChain::AddProvider
            ((AWSCredentialsProviderChain *)this,(shared_ptr *)asStack_8c);
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr(asStack_8c);
  std::shared_ptr<Aws::Auth::ProcessCredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::ProcessCredentialsProvider> *)asStack_84);
  MakeShared<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>((char *)asStack_74);
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::
  shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,void>(asStack_7c,asStack_74);
  AWSCredentialsProviderChain::AddProvider
            ((AWSCredentialsProviderChain *)this,(shared_ptr *)asStack_7c);
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr(asStack_7c);
  std::shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider> *)asStack_74);
  MakeShared<Aws::Auth::SSOCredentialsProvider>((char *)asStack_64);
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::
  shared_ptr<Aws::Auth::SSOCredentialsProvider,void>(asStack_6c,asStack_64);
  AWSCredentialsProviderChain::AddProvider
            ((AWSCredentialsProviderChain *)this,(shared_ptr *)asStack_6c);
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr(asStack_6c);
  std::shared_ptr<Aws::Auth::SSOCredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::SSOCredentialsProvider> *)asStack_64);
  Environment::GetEnv_abi_cxx11_(aEStack_c4,"AWS_CONTAINER_CREDENTIALS_RELATIVE_URI");
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 5)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    std::__cxx11::ostringstream::ostringstream(aoStack_1f4);
    poVar4 = std::operator<<((ostream *)aoStack_1f4,"The environment variable value ");
    poVar4 = std::operator<<(poVar4,"AWS_CONTAINER_CREDENTIALS_RELATIVE_URI");
    poVar4 = std::operator<<(poVar4," is ");
    std::operator<<(poVar4,(string *)aEStack_c4);
    (**(code **)(*local_14 + 0x14))(local_14,5,"DefaultAWSCredentialsProviderChain",aoStack_1f4);
    std::__cxx11::ostringstream::~ostringstream(aoStack_1f4);
  }
  Environment::GetEnv_abi_cxx11_(aEStack_dc,"AWS_CONTAINER_CREDENTIALS_FULL_URI");
  local_18 = (int *)Utils::Logging::GetLogSystem();
  if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 5)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    std::__cxx11::ostringstream::ostringstream(aoStack_1f4);
    poVar4 = std::operator<<((ostream *)aoStack_1f4,"The environment variable value ");
    poVar4 = std::operator<<(poVar4,"AWS_CONTAINER_CREDENTIALS_FULL_URI");
    poVar4 = std::operator<<(poVar4," is ");
    std::operator<<(poVar4,(string *)aEStack_dc);
    (**(code **)(*local_18 + 0x14))(local_18,5,"DefaultAWSCredentialsProviderChain",aoStack_1f4);
    std::__cxx11::ostringstream::~ostringstream(aoStack_1f4);
  }
  Environment::GetEnv_abi_cxx11_(aEStack_f4,"AWS_EC2_METADATA_DISABLED");
  local_1c = (int *)Utils::Logging::GetLogSystem();
  if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 5)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    std::__cxx11::ostringstream::ostringstream(aoStack_1f4);
    poVar4 = std::operator<<((ostream *)aoStack_1f4,"The environment variable value ");
    poVar4 = std::operator<<(poVar4,"AWS_EC2_METADATA_DISABLED");
    poVar4 = std::operator<<(poVar4," is ");
    std::operator<<(poVar4,(string *)aEStack_f4);
    (**(code **)(*local_1c + 0x14))(local_1c,5,"DefaultAWSCredentialsProviderChain",aoStack_1f4);
    std::__cxx11::ostringstream::~ostringstream(aoStack_1f4);
  }
  cVar1 = std::__cxx11::string::empty();
  if ((cVar1 == '\x01') && (cVar1 = std::__cxx11::string::empty(), cVar1 == '\x01')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (!bVar2) {
    pcVar6 = (char *)std::__cxx11::string::c_str();
    Utils::StringUtils::ToLower_abi_cxx11_(aSStack_54,pcVar6);
    bVar2 = std::operator!=((string *)aSStack_54,"true");
    std::__cxx11::string::~string((string *)aSStack_54);
    if (bVar2) {
      MakeShared<Aws::Auth::InstanceProfileCredentialsProvider>((char *)asStack_34);
      std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::
      shared_ptr<Aws::Auth::InstanceProfileCredentialsProvider,void>(asStack_3c,asStack_34);
      AWSCredentialsProviderChain::AddProvider
                ((AWSCredentialsProviderChain *)this,(shared_ptr *)asStack_3c);
      std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr(asStack_3c);
      std::shared_ptr<Aws::Auth::InstanceProfileCredentialsProvider>::~shared_ptr
                ((shared_ptr<Aws::Auth::InstanceProfileCredentialsProvider> *)asStack_34);
      local_20 = (int *)Utils::Logging::GetLogSystem();
      if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 4)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_1f4);
        std::operator<<((ostream *)aoStack_1f4,
                        "Added EC2 metadata service credentials provider to the provider chain.");
        (**(code **)(*local_20 + 0x14))(local_20,4,"DefaultAWSCredentialsProviderChain",aoStack_1f4)
        ;
        std::__cxx11::ostringstream::~ostringstream(aoStack_1f4);
      }
    }
    goto LAB_0036d9f2;
  }
  Environment::GetEnv_abi_cxx11_(aEStack_10c,"AWS_CONTAINER_AUTHORIZATION_TOKEN");
  Environment::GetEnv_abi_cxx11_(aEStack_124,"AWS_CONTAINER_AUTHORIZATION_TOKEN_FILE");
  MakeShared<Aws::Auth::GeneralHTTPCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            (aAStack_12c,"DefaultAWSCredentialsProviderChain",(string *)aEStack_c4,
             (string *)aEStack_dc,(string *)aEStack_10c,(string *)aEStack_124);
  bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)aAStack_12c);
  if (bVar2) {
    this_00 = (GeneralHTTPCredentialsProvider *)
              std::
              __shared_ptr_access<Aws::Auth::GeneralHTTPCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<Aws::Auth::GeneralHTTPCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)aAStack_12c);
    iVar3 = GeneralHTTPCredentialsProvider::IsValid(this_00);
    if (iVar3 == 0) goto LAB_0036d74c;
    bVar2 = true;
  }
  else {
LAB_0036d74c:
    bVar2 = false;
  }
  if (bVar2) {
    ptVar5 = std::move<std::shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider>&>
                       ((shared_ptr *)aAStack_12c);
    std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::
    shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider,void>(asStack_5c,(shared_ptr *)ptVar5);
    AWSCredentialsProviderChain::AddProvider
              ((AWSCredentialsProviderChain *)this,(shared_ptr *)asStack_5c);
    std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr(asStack_5c);
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 == '\x01') {
      local_28 = aEStack_dc;
    }
    else {
      local_28 = aEStack_c4;
    }
    local_2c = (int *)Utils::Logging::GetLogSystem();
    if ((local_2c == (int *)0x0) || (iVar3 = (**(code **)(*local_2c + 8))(local_2c), iVar3 < 4)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_1f4);
      poVar4 = std::operator<<((ostream *)aoStack_1f4,
                               "Added General HTTP / ECS credentials provider with ur: [");
      poVar4 = std::operator<<(poVar4,(string *)local_28);
      poVar4 = std::operator<<(poVar4,"] to the provider chain with a");
      iVar3 = std::__cxx11::string::empty();
      if ((iVar3 == 0) || (iVar3 = std::__cxx11::string::empty(), iVar3 == 0)) {
        pcVar6 = " non-empty ";
      }
      else {
        pcVar6 = "n empty ";
      }
      poVar4 = std::operator<<(poVar4,pcVar6);
      std::operator<<(poVar4,"authorization token.");
      (**(code **)(*local_2c + 0x14))(local_2c,4,"DefaultAWSCredentialsProviderChain",aoStack_1f4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_1f4);
    }
  }
  else {
    local_24 = (int *)Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 2)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_1f4);
      std::operator<<((ostream *)aoStack_1f4,"Unable to create GeneralHTTPCredentialsProvider");
      (**(code **)(*local_24 + 0x14))(local_24,2,"DefaultAWSCredentialsProviderChain",aoStack_1f4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_1f4);
    }
  }
  std::shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider> *)aAStack_12c);
  std::__cxx11::string::~string((string *)aEStack_124);
  std::__cxx11::string::~string((string *)aEStack_10c);
LAB_0036d9f2:
  std::__cxx11::string::~string((string *)aEStack_f4);
  std::__cxx11::string::~string((string *)aEStack_dc);
  std::__cxx11::string::~string((string *)aEStack_c4);
  return this;
}
