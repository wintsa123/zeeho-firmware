// 功能：SDK 关闭主流程：在引用计数为 1 时依次关闭组件注册表、监控、EC2 元数据、网络、HTTP、Crypto、配置与日志并递减计数；计数为 0 时记录未初始化警告
// 名称：ShutdownAPI
// 地址：0x316b2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::ShutdownAPI(Aws::SDKOptions const&) */

void Aws::ShutdownAPI(SDKOptions *param_1)

{
  bool bVar1;
  int iVar2;
  ostream *this;
  ostringstream aoStack_f4 [200];
  unique_lock<std::mutex> auStack_2c [8];
  shared_ptr asStack_24 [8];
  int *local_1c;
  int *local_18;
  int *local_14;

  std::unique_lock<std::mutex>::unique_lock(auStack_2c,(mutex *)&DAT_0068822c);
  if (DAT_00688244 == 1) {
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f4);
      std::operator<<((ostream *)aoStack_f4,"Shutdown AWS SDK for C++.");
      (**(code **)(*local_14 + 0x14))(local_14,4,DAT_0067155c,aoStack_f4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f4);
    }
    DAT_00688244 = DAT_00688244 - 1;
    Utils::ComponentRegistry::TerminateAllComponents();
    Utils::ComponentRegistry::ShutdownComponentRegistry();
    Monitoring::CleanupMonitoring();
    Internal::CleanupEC2MetadataClient();
    Net::CleanupNetwork();
    CleanupEnumOverflowContainer();
    Http::CleanupHttp();
    Utils::Crypto::CleanupCrypto();
    Config::CleanupConfigAndCredentialsCacheManager();
    if (*(int *)(param_1 + 0x20) != 0) {
      Utils::Logging::ShutdownCRTLogging();
      std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::shared_ptr
                ((_func_decltype_nullptr *)asStack_24);
      Utils::Logging::PushLogger(asStack_24);
      std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::~shared_ptr
                ((shared_ptr<Aws::Utils::Logging::LogSystemInterface> *)asStack_24);
    }
    Client::CoreErrorsMapper::CleanupCoreErrorsMapper();
    CleanupCrt();
    Utils::Logging::ShutdownAWSLogging();
  }
  else if (DAT_00688244 == 0) {
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f4);
      std::operator<<((ostream *)aoStack_f4,
                      "Unable to ShutdownAPI of AWS-SDK-CPP: the SDK was not initialized.");
      (**(code **)(*local_1c + 0x14))(local_1c,2,DAT_0067155c,aoStack_f4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f4);
    }
  }
  else {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f4);
      this = std::operator<<((ostream *)aoStack_f4,
                             "AWS-SDK-CPP: this call to ShutdownAPI is ignored, current init count = "
                            );
      std::ostream::operator<<(this,DAT_00688244);
      (**(code **)(*local_18 + 0x14))(local_18,2,DAT_0067155c,aoStack_f4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f4);
    }
    DAT_00688244 = DAT_00688244 - 1;
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_2c);
  return;
}
