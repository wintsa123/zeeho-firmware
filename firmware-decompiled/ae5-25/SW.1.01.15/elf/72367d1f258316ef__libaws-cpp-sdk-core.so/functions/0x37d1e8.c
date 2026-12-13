// 功能：构造 ClientConfiguration 对象。
// 名称：ClientConfiguration
// 地址：0x37d1e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::ClientConfiguration::ClientConfiguration(bool, char const*, bool) */

ClientConfiguration * __thiscall
Aws::Client::ClientConfiguration::ClientConfiguration
          (ClientConfiguration *this,bool param_1,char *param_2,bool param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  Internal aIStack_bc [8];
  string asStack_b4 [24];
  NoopTelemetryProvider aNStack_9c [4];
  StringUtils aSStack_98 [24];
  Environment aEStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [3];
  bool local_19;

  *(undefined ***)this = &PTR__ClientConfiguration_0065d444;
  std::__cxx11::string::string((string *)(this + 4));
  std::__cxx11::string::string((string *)(this + 0x20));
  this[0x38] = (ClientConfiguration)0x0;
  this[0x39] = (ClientConfiguration)0x0;
  *(undefined4 *)(this + 0x3c) = 0x19;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 1000;
  this[0x4c] = (ClientConfiguration)0x1;
  *(undefined4 *)(this + 0x50) = 30000;
  *(undefined4 *)(this + 0x54) = 1;
  std::shared_ptr<Aws::Client::RetryStrategy>::shared_ptr
            ((shared_ptr<Aws::Client::RetryStrategy> *)(this + 0x58));
  std::__cxx11::string::string((string *)(this + 0x60));
  this[0x78] = (ClientConfiguration)0x0;
  std::__cxx11::string::string((string *)(this + 0x80));
  *(undefined4 *)(this + 0x98) = 0;
  std::__cxx11::string::string((string *)(this + 0x9c));
  std::__cxx11::string::string((string *)(this + 0xb4));
  std::__cxx11::string::string((string *)(this + 0xcc));
  std::__cxx11::string::string((string *)(this + 0xe4));
  std::__cxx11::string::string((string *)(this + 0xfc));
  std::__cxx11::string::string((string *)(this + 0x114));
  std::__cxx11::string::string((string *)(this + 300));
  Utils::Array<std::__cxx11::string>::Array((Array<std::__cxx11::string> *)(this + 0x144),0);
  std::shared_ptr<Aws::Utils::Threading::Executor>::shared_ptr
            ((shared_ptr<Aws::Utils::Threading::Executor> *)(this + 0x150));
  this[0x158] = (ClientConfiguration)0x1;
  std::__cxx11::string::string((string *)(this + 0x15c));
  std::__cxx11::string::string((string *)(this + 0x174));
  std::__cxx11::string::string((string *)(this + 0x18c));
  std::__cxx11::string::string((string *)(this + 0x1a4));
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::shared_ptr
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)(this + 0x1bc));
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::shared_ptr
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)(this + 0x1c4));
  this[0x1d4] = (ClientConfiguration)0x0;
  this[0x1d5] = (ClientConfiguration)0x1;
  this[0x1d6] = (ClientConfiguration)0x1;
  Crt::Optional<bool>::Optional((Optional<bool> *)(this + 0x1d8));
  this[0x1e0] = (ClientConfiguration)0x0;
  std::__cxx11::string::string((string *)(this + 0x1e4));
  RequestCompressionConfig::RequestCompressionConfig((RequestCompressionConfig *)(this + 0x1fc));
  this[0x204] = (ClientConfiguration)0x0;
  *(undefined4 *)(this + 0x208) = 4;
  this[0x20c] = (ClientConfiguration)0x0;
  smithy::components::tracing::NoopTelemetryProvider::CreateProvider(aNStack_9c);
  std::shared_ptr<smithy::components::tracing::TelemetryProvider>::
  shared_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,void>
            ((shared_ptr<smithy::components::tracing::TelemetryProvider> *)(this + 0x210),
             (unique_ptr *)aNStack_9c);
  std::
  unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
                 *)aNStack_9c);
  this[0x204] = (ClientConfiguration)param_3;
  setLegacyClientConfigurationParameters(this);
  std::__cxx11::string::string(asStack_b4);
  local_19 = false;
  bVar1 = false;
  bVar3 = false;
  if ((this[0x204] != (ClientConfiguration)0x1) &&
     (iVar4 = std::__cxx11::string::empty(), iVar4 != 0)) {
    Environment::GetEnv_abi_cxx11_(aEStack_80,"AWS_EC2_METADATA_DISABLED");
    bVar1 = true;
    pcVar5 = (char *)std::__cxx11::string::c_str();
    Utils::StringUtils::ToLower_abi_cxx11_(aSStack_98,pcVar5);
    bVar3 = true;
    bVar2 = std::operator!=((string *)aSStack_98,"true");
    if (bVar2) {
      bVar2 = true;
      goto LAB_0037d44e;
    }
  }
  bVar2 = false;
LAB_0037d44e:
  if (bVar3) {
    std::__cxx11::string::~string((string *)aSStack_98);
  }
  if (bVar1) {
    std::__cxx11::string::~string((string *)aEStack_80);
  }
  if (bVar2) {
    Internal::GetEC2MetadataClient(aIStack_bc);
    bVar3 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)aIStack_bc);
    if (bVar3) {
      piVar6 = (int *)std::
                      __shared_ptr_access<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aIStack_bc);
      (**(code **)(*piVar6 + 0x20))(asStack_68,piVar6);
      std::__cxx11::string::operator=(asStack_b4,asStack_68);
      std::__cxx11::string::~string(asStack_68);
      local_19 = true;
      std::__cxx11::string::operator=((string *)(this + 0x20),asStack_b4);
    }
    std::shared_ptr<Aws::Internal::EC2MetadataClient>::~shared_ptr
              ((shared_ptr<Aws::Internal::EC2MetadataClient> *)aIStack_bc);
  }
  iVar4 = std::__cxx11::string::empty();
  if (iVar4 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_50,"us-east-1",aaStack_38);
    std::__cxx11::string::operator=((string *)(this + 0x20),asStack_50);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_34,param_2,aaStack_1c);
  Config::Defaults::SetSmartDefaultsConfigurationParameters(this,asStack_34,local_19,asStack_b4);
  std::__cxx11::string::~string(asStack_34);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  setConfigFromEnvOrProfile(this);
  std::__cxx11::string::~string(asStack_b4);
  return this;
}
