// 功能：根据环境/配置创建 DefaultMonitoring 实例（含服务名、region、端口等参数）并返回 unique_ptr
// 名称：CreateMonitoringInstance
// 地址：0x33652c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::DefaultMonitoringFactory::CreateMonitoringInstance() const */

DefaultMonitoringFactory * __thiscall
Aws::Monitoring::DefaultMonitoringFactory::CreateMonitoringInstance(DefaultMonitoringFactory *this)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  ostream *poVar5;
  ostringstream aoStack_26c [200];
  string asStack_1a4 [24];
  string asStack_18c [24];
  string asStack_174 [24];
  string asStack_15c [26];
  ushort local_142;
  string asStack_140 [24];
  string asStack_128 [24];
  allocator aaStack_110 [4];
  allocator aaStack_10c [4];
  string asStack_108 [24];
  allocator aaStack_f0 [4];
  string asStack_ec [24];
  allocator aaStack_d4 [4];
  string asStack_d0 [24];
  allocator aaStack_b8 [4];
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  Environment aEStack_98 [24];
  Environment aEStack_80 [24];
  Environment aEStack_68 [24];
  Environment aEStack_50 [24];
  Aws aAStack_38 [4];
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  bool local_11;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_128,"",aaStack_110);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_110);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_140,"127.0.0.1",aaStack_10c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10c);
  local_142 = DEFAULT_MONITORING_PORT;
  local_11 = (bool)DEFAULT_MONITORING_ENABLE;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_108,"csm_enabled",aaStack_f0);
  Config::GetCachedConfigValue(asStack_15c);
  std::__cxx11::string::~string(asStack_108);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_ec,"csm_client_id",aaStack_d4);
  Config::GetCachedConfigValue(asStack_174);
  std::__cxx11::string::~string(asStack_ec);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_d0,"csm_host",aaStack_b8);
  Config::GetCachedConfigValue(asStack_18c);
  std::__cxx11::string::~string(asStack_d0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_b4,"csm_port",aaStack_9c);
  Config::GetCachedConfigValue(asStack_1a4);
  std::__cxx11::string::~string(asStack_b4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    pcVar3 = (char *)std::__cxx11::string::c_str();
    local_11 = (bool)Utils::StringUtils::CaselessCompare(pcVar3,"true");
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar4 = (**(code **)(*local_18 + 8))(local_18), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_26c);
      poVar5 = std::operator<<((ostream *)aoStack_26c,
                               "Resolved csm_enabled from profile_config to be ");
      std::ostream::operator<<(poVar5,local_11);
      (**(code **)(*local_18 + 0x14))(local_18,5,"DefaultMonitoringAllocTag",aoStack_26c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_26c);
    }
  }
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    std::__cxx11::string::operator=(asStack_128,asStack_174);
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar4 = (**(code **)(*local_1c + 8))(local_1c), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_26c);
      poVar5 = std::operator<<((ostream *)aoStack_26c,
                               "Resolved csm_client_id from profile_config to be ");
      std::operator<<(poVar5,asStack_128);
      (**(code **)(*local_1c + 0x14))(local_1c,5,"DefaultMonitoringAllocTag",aoStack_26c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_26c);
    }
  }
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    std::__cxx11::string::operator=(asStack_140,asStack_18c);
    local_20 = (int *)Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar4 = (**(code **)(*local_20 + 8))(local_20), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_26c);
      poVar5 = std::operator<<((ostream *)aoStack_26c,"Resolved csm_host from profile_config to be "
                              );
      std::operator<<(poVar5,asStack_140);
      (**(code **)(*local_20 + 0x14))(local_20,5,"DefaultMonitoringAllocTag",aoStack_26c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_26c);
    }
  }
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    pcVar3 = (char *)std::__cxx11::string::c_str();
    local_142 = Utils::StringUtils::ConvertToInt32(pcVar3);
    local_24 = (int *)Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar4 = (**(code **)(*local_24 + 8))(local_24), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_26c);
      poVar5 = std::operator<<((ostream *)aoStack_26c,"Resolved csm_port from profile_config to be "
                              );
      std::ostream::operator<<(poVar5,local_142);
      (**(code **)(*local_24 + 0x14))(local_24,5,"DefaultMonitoringAllocTag",aoStack_26c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_26c);
    }
  }
  Environment::GetEnv_abi_cxx11_(aEStack_98,"AWS_CSM_ENABLED");
  std::__cxx11::string::operator=(asStack_15c,(string *)aEStack_98);
  std::__cxx11::string::~string((string *)aEStack_98);
  Environment::GetEnv_abi_cxx11_(aEStack_80,"AWS_CSM_CLIENT_ID");
  std::__cxx11::string::operator=(asStack_174,(string *)aEStack_80);
  std::__cxx11::string::~string((string *)aEStack_80);
  Environment::GetEnv_abi_cxx11_(aEStack_68,"AWS_CSM_HOST");
  std::__cxx11::string::operator=(asStack_18c,(string *)aEStack_68);
  std::__cxx11::string::~string((string *)aEStack_68);
  Environment::GetEnv_abi_cxx11_(aEStack_50,"AWS_CSM_PORT");
  std::__cxx11::string::operator=(asStack_1a4,(string *)aEStack_50);
  std::__cxx11::string::~string((string *)aEStack_50);
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    pcVar3 = (char *)std::__cxx11::string::c_str();
    local_11 = (bool)Utils::StringUtils::CaselessCompare(pcVar3,"true");
    local_28 = (int *)Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar4 = (**(code **)(*local_28 + 8))(local_28), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_26c);
      poVar5 = std::operator<<((ostream *)aoStack_26c,
                               "Resolved AWS_CSM_ENABLED from Environment variable to be ");
      std::ostream::operator<<(poVar5,local_11);
      (**(code **)(*local_28 + 0x14))(local_28,5,"DefaultMonitoringAllocTag",aoStack_26c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_26c);
    }
  }
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    std::__cxx11::string::operator=(asStack_128,asStack_174);
    local_2c = (int *)Utils::Logging::GetLogSystem();
    if ((local_2c == (int *)0x0) || (iVar4 = (**(code **)(*local_2c + 8))(local_2c), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_26c);
      poVar5 = std::operator<<((ostream *)aoStack_26c,
                               "Resolved AWS_CSM_CLIENT_ID from Environment variable to be ");
      std::operator<<(poVar5,asStack_128);
      (**(code **)(*local_2c + 0x14))(local_2c,5,"DefaultMonitoringAllocTag",aoStack_26c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_26c);
    }
  }
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    std::__cxx11::string::operator=(asStack_140,asStack_18c);
    local_30 = (int *)Utils::Logging::GetLogSystem();
    if ((local_30 == (int *)0x0) || (iVar4 = (**(code **)(*local_30 + 8))(local_30), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_26c);
      poVar5 = std::operator<<((ostream *)aoStack_26c,
                               "Resolved AWS_CSM_HOST from Environment variable to be ");
      std::operator<<(poVar5,asStack_140);
      (**(code **)(*local_30 + 0x14))(local_30,5,"DefaultMonitoringAllocTag",aoStack_26c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_26c);
    }
  }
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    pcVar3 = (char *)std::__cxx11::string::c_str();
    local_142 = Utils::StringUtils::ConvertToInt32(pcVar3);
    local_34 = (int *)Utils::Logging::GetLogSystem();
    if ((local_34 == (int *)0x0) || (iVar4 = (**(code **)(*local_34 + 8))(local_34), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_26c);
      poVar5 = std::operator<<((ostream *)aoStack_26c,
                               "Resolved AWS_CSM_PORT from Environment variable to be ");
      std::ostream::operator<<(poVar5,local_142);
      (**(code **)(*local_34 + 0x14))(local_34,5,"DefaultMonitoringAllocTag",aoStack_26c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_26c);
    }
  }
  if (local_11 == true) {
    MakeUnique<Aws::Monitoring::DefaultMonitoring,std::__cxx11::string&,std::__cxx11::string&,unsigned_short&>
              (aAStack_38,"DefaultMonitoringAllocTag",asStack_128,asStack_140,&local_142);
    std::
    unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
    ::
    unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,void>
              ((unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
                *)this,aAStack_38);
    std::
    unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
    ::~unique_ptr((unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
                   *)aAStack_38);
  }
  else {
    std::
    unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
    ::unique_ptr<Aws::Deleter<Aws::Monitoring::MonitoringInterface>,void>
              ((_func_decltype_nullptr *)this);
  }
  std::__cxx11::string::~string(asStack_1a4);
  std::__cxx11::string::~string(asStack_18c);
  std::__cxx11::string::~string(asStack_174);
  std::__cxx11::string::~string(asStack_15c);
  std::__cxx11::string::~string(asStack_140);
  std::__cxx11::string::~string(asStack_128);
  return this;
}
