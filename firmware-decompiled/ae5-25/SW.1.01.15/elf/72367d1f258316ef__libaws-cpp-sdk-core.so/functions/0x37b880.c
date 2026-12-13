// 功能：Client：设置 LegacyClientConfigurationParameters。
// 名称：setLegacyClientConfigurationParameters
// 地址：0x37b880
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::setLegacyClientConfigurationParameters(Aws::Client::ClientConfiguration&) */

void Aws::Client::setLegacyClientConfigurationParameters(ClientConfiguration *param_1)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  ostream *poVar6;
  int *piVar7;
  string *this;
  ostringstream aoStack_310 [200];
  Internal aIStack_248 [8];
  Environment aEStack_240 [24];
  Environment aEStack_228 [24];
  ClientConfiguration aCStack_210 [24];
  shared_ptr asStack_1f8 [8];
  shared_ptr asStack_1f0 [8];
  shared_ptr asStack_1e8 [8];
  Auth aAStack_1e0 [24];
  string asStack_1c8 [24];
  allocator aaStack_1b0 [4];
  Auth aAStack_1ac [24];
  string asStack_194 [24];
  allocator aaStack_17c [4];
  vector avStack_178 [12];
  string *local_16c;
  undefined4 local_168;
  string asStack_164 [24];
  string asStack_14c [24];
  string asStack_134 [24];
  string asStack_11c [24];
  allocator aaStack_104 [4];
  allocator aaStack_100 [4];
  allocator aaStack_fc [4];
  allocator aaStack_f8 [4];
  allocator<std::__cxx11::string> aaStack_f4 [4];
  string asStack_f0 [24];
  allocator aaStack_d8 [4];
  StringUtils aSStack_d4 [24];
  string asStack_bc [24];
  string asStack_a4 [24];
  allocator aaStack_8c [4];
  Environment aEStack_88 [24];
  Environment aEStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  *(undefined4 *)(param_1 + 0x1c) = 1;
  param_1[0x38] = (ClientConfiguration)0x0;
  param_1[0x39] = (ClientConfiguration)0x0;
  *(undefined4 *)(param_1 + 0x3c) = 0x19;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 3000;
  *(undefined4 *)(param_1 + 0x48) = 1000;
  param_1[0x4c] = (ClientConfiguration)0x1;
  *(undefined4 *)(param_1 + 0x50) = 30000;
  *(undefined4 *)(param_1 + 0x54) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  MakeShared<Aws::Utils::Threading::DefaultExecutor>((char *)asStack_1f8);
  std::shared_ptr<Aws::Utils::Threading::Executor>::operator=
            ((shared_ptr<Aws::Utils::Threading::Executor> *)(param_1 + 0x150),asStack_1f8);
  std::shared_ptr<Aws::Utils::Threading::DefaultExecutor>::~shared_ptr
            ((shared_ptr<Aws::Utils::Threading::DefaultExecutor> *)asStack_1f8);
  param_1[0x158] = (ClientConfiguration)0x1;
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::shared_ptr
            ((_func_decltype_nullptr *)asStack_1f0);
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::operator=
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)(param_1 + 0x1bc),
             asStack_1f0);
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::~shared_ptr
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)asStack_1f0);
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::shared_ptr
            ((_func_decltype_nullptr *)asStack_1e8);
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::operator=
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)(param_1 + 0x1c4),
             asStack_1e8);
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::~shared_ptr
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)asStack_1e8);
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  param_1[0x1d4] = (ClientConfiguration)0x0;
  param_1[0x1d5] = (ClientConfiguration)0x1;
  param_1[0x1d6] = (ClientConfiguration)0x1;
  param_1[0x1e0] = (ClientConfiguration)0x0;
  Auth::GetConfigProfileName_abi_cxx11_(aAStack_1e0);
  std::__cxx11::string::operator=((string *)(param_1 + 0x1e4),(string *)aAStack_1e0);
  std::__cxx11::string::~string((string *)aAStack_1e0);
  pcVar3 = DAT_00671700;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1c8,pcVar3,aaStack_1b0);
  Auth::GetConfigProfileName_abi_cxx11_(aAStack_1ac);
  pcVar3 = DAT_00671704;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_194,pcVar3,aaStack_17c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_164,"TRUE",aaStack_104);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_14c,"FALSE",aaStack_100);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_134,"true",aaStack_fc);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_11c,"false",aaStack_f8);
  local_16c = asStack_164;
  local_168 = 4;
  std::allocator<std::__cxx11::string>::allocator(aaStack_f4);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            (avStack_178,local_16c,local_168,aaStack_f4);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_f0,"false",aaStack_d8);
  ClientConfiguration::LoadConfigFromEnvOrProfile
            (aCStack_210,asStack_1c8,(string *)aAStack_1ac,asStack_194,avStack_178,asStack_f0);
  std::__cxx11::string::~string(asStack_f0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)avStack_178);
  std::allocator<std::__cxx11::string>::~allocator(aaStack_f4);
  this = (string *)aaStack_104;
  while (this != asStack_164) {
    this = this + -0x18;
    std::__cxx11::string::~string(this);
  }
  std::allocator<char>::~allocator((allocator<char> *)aaStack_f8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_fc);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_104);
  std::__cxx11::string::~string(asStack_194);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_17c);
  std::__cxx11::string::~string((string *)aAStack_1ac);
  std::__cxx11::string::~string(asStack_1c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1b0);
  pcVar3 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_d4,pcVar3);
  bVar1 = std::operator==((string *)aSStack_d4,"true");
  std::__cxx11::string::~string((string *)aSStack_d4);
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x1fc) = 0;
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar4 = (**(code **)(*local_18 + 8))(local_18), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_310);
      std::operator<<((ostream *)aoStack_310,"Request Compression disabled");
      (**(code **)(*local_18 + 0x14))(local_18,5,DAT_006716fc,aoStack_310);
      std::__cxx11::ostringstream::~ostringstream(aoStack_310);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1fc) = 1;
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar4 = (**(code **)(*local_14 + 8))(local_14), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_310);
      std::operator<<((ostream *)aoStack_310,"Request Compression enabled");
      (**(code **)(*local_14 + 0x14))(local_14,5,DAT_006716fc,aoStack_310);
      std::__cxx11::ostringstream::~ostringstream(aoStack_310);
    }
  }
  Environment::GetEnv_abi_cxx11_(aEStack_228,DAT_00671708);
  iVar4 = std::__cxx11::string::empty();
  pcVar3 = DAT_0067170c;
  if (iVar4 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a4,pcVar3,aaStack_8c);
    Config::GetCachedConfigValue(asStack_bc);
    std::__cxx11::string::operator=((string *)aEStack_228,asStack_bc);
    std::__cxx11::string::~string(asStack_bc);
    std::__cxx11::string::~string(asStack_a4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8c);
  }
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    pcVar3 = (char *)std::__cxx11::string::c_str();
    uVar5 = Utils::StringUtils::ConvertToInt32(pcVar3);
    *(undefined4 *)(param_1 + 0x200) = uVar5;
    if (0xa00000 < *(uint *)(param_1 + 0x200)) {
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar4 = (**(code **)(*local_1c + 8))(local_1c), iVar4 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_310);
        poVar6 = std::operator<<((ostream *)aoStack_310,
                                 "ClientConfiguration for MinReqCompression is unsupported, received: "
                                );
        std::ostream::operator<<(poVar6,*(uint *)(param_1 + 0x200));
        (**(code **)(*local_1c + 0x14))(local_1c,2,DAT_006716fc,aoStack_310);
        std::__cxx11::ostringstream::~ostringstream(aoStack_310);
      }
    }
  }
  local_20 = (int *)Utils::Logging::GetLogSystem();
  if ((local_20 == (int *)0x0) || (iVar4 = (**(code **)(*local_20 + 8))(local_20), iVar4 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_310);
    poVar6 = std::operator<<((ostream *)aoStack_310,
                             "ClientConfiguration will use MinReqCompression: ");
    std::ostream::operator<<(poVar6,*(uint *)(param_1 + 0x200));
    (**(code **)(*local_20 + 0x14))(local_20,5,DAT_006716fc,aoStack_310);
    std::__cxx11::ostringstream::~ostringstream(aoStack_310);
  }
  local_24 = (int *)Utils::Logging::GetLogSystem();
  if ((local_24 == (int *)0x0) || (iVar4 = (**(code **)(*local_24 + 8))(local_24), iVar4 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_310);
    poVar6 = std::operator<<((ostream *)aoStack_310,
                             "ClientConfiguration will use SDK Auto Resolved profile: [");
    poVar6 = std::operator<<(poVar6,(string *)(param_1 + 0x1e4));
    std::operator<<(poVar6,"] if not specified by users.");
    (**(code **)(*local_24 + 0x14))(local_24,5,DAT_006716fc,aoStack_310);
    std::__cxx11::ostringstream::~ostringstream(aoStack_310);
  }
  Environment::GetEnv_abi_cxx11_(aEStack_88,"AWS_DEFAULT_REGION");
  std::__cxx11::string::operator=((string *)(param_1 + 0x20),(string *)aEStack_88);
  std::__cxx11::string::~string((string *)aEStack_88);
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 == '\x01') {
    Environment::GetEnv_abi_cxx11_(aEStack_70,"AWS_REGION");
    std::__cxx11::string::operator=((string *)(param_1 + 0x20),(string *)aEStack_70);
    std::__cxx11::string::~string((string *)aEStack_70);
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 == '\x01') {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_40,"region",aaStack_28);
      Config::GetCachedConfigValue(asStack_58);
      std::__cxx11::string::operator=((string *)(param_1 + 0x20),asStack_58);
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
      cVar2 = std::__cxx11::string::empty();
      if (cVar2 == '\x01') {
        Environment::GetEnv_abi_cxx11_(aEStack_240,"AWS_EC2_METADATA_SERVICE_ENDPOINT");
        cVar2 = std::__cxx11::string::empty();
        if (cVar2 != '\x01') {
          Internal::GetEC2MetadataClient(aIStack_248);
          bVar1 = std::operator!=((shared_ptr *)aIStack_248,(_func_decltype_nullptr *)0x0);
          if (bVar1) {
            piVar7 = (int *)std::
                            __shared_ptr_access<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)aIStack_248);
            (**(code **)(*piVar7 + 0x24))(piVar7,aEStack_240);
          }
          std::shared_ptr<Aws::Internal::EC2MetadataClient>::~shared_ptr
                    ((shared_ptr<Aws::Internal::EC2MetadataClient> *)aIStack_248);
        }
        std::__cxx11::string::~string((string *)aEStack_240);
      }
    }
  }
  std::__cxx11::string::~string((string *)aEStack_228);
  std::__cxx11::string::~string((string *)aCStack_210);
  return;
}
