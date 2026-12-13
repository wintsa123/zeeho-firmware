// 功能：功能未能确认；可见对 Environment::GetEnv_abi_cxx11_、std::__cxx11::string::empty 的调用。
// 名称：InitRetryStrategy
// 地址：0x37d59c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::InitRetryStrategy(std::__cxx11::string) */

Client * __thiscall Aws::Client::InitRetryStrategy(Client *this,string *param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  ostringstream aoStack_1a0 [200];
  Environment aEStack_d8 [24];
  int local_c0;
  string asStack_bc [24];
  string asStack_a4 [24];
  allocator aaStack_8c [4];
  Environment aEStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  shared_ptr asStack_3c [8];
  Aws aAStack_34 [8];
  shared_ptr asStack_2c [8];
  Aws aAStack_24 [8];
  shared_ptr asStack_1c [8];
  int *local_14;

  local_c0 = 0;
  Environment::GetEnv_abi_cxx11_(aEStack_d8,"AWS_MAX_ATTEMPTS");
  iVar2 = std::__cxx11::string::empty();
  if (iVar2 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a4,"max_attempts",aaStack_8c);
    Config::GetCachedConfigValue(asStack_bc);
    std::__cxx11::string::operator=((string *)aEStack_d8,asStack_bc);
    std::__cxx11::string::~string(asStack_bc);
    std::__cxx11::string::~string(asStack_a4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8c);
  }
  bVar1 = std::operator==((string *)aEStack_d8,"0");
  if (bVar1) {
    local_c0 = 0;
  }
  else {
    pcVar3 = (char *)std::__cxx11::string::c_str();
    local_c0 = Utils::StringUtils::ConvertToInt32(pcVar3);
    if (local_c0 == 0) {
      local_14 = (int *)Utils::Logging::GetLogSystem();
      if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_1a0);
        std::operator<<((ostream *)aoStack_1a0,"Retry Strategy will use the default max attempts.");
        (**(code **)(*local_14 + 0x14))(local_14,4,DAT_006716fc,aoStack_1a0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_1a0);
      }
      local_c0 = -1;
    }
  }
  iVar2 = std::__cxx11::string::empty();
  if (iVar2 != 0) {
    Environment::GetEnv_abi_cxx11_(aEStack_88,"AWS_RETRY_MODE");
    std::__cxx11::string::operator=(param_2,(string *)aEStack_88);
    std::__cxx11::string::~string((string *)aEStack_88);
  }
  iVar2 = std::__cxx11::string::empty();
  if (iVar2 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"retry_mode",aaStack_40);
    Config::GetCachedConfigValue(asStack_70);
    std::__cxx11::string::operator=(param_2,asStack_70);
    std::__cxx11::string::~string(asStack_70);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  bVar1 = std::operator==(param_2,"standard");
  if (bVar1) {
    if (local_c0 < 0) {
      MakeShared<Aws::Client::StandardRetryStrategy>((char *)asStack_3c);
      std::shared_ptr<Aws::Client::RetryStrategy>::operator=
                ((shared_ptr<Aws::Client::RetryStrategy> *)this,asStack_3c);
      std::shared_ptr<Aws::Client::StandardRetryStrategy>::~shared_ptr
                ((shared_ptr<Aws::Client::StandardRetryStrategy> *)asStack_3c);
    }
    else {
      MakeShared<Aws::Client::StandardRetryStrategy,int&>(aAStack_34,DAT_006716fc,&local_c0);
      std::shared_ptr<Aws::Client::RetryStrategy>::operator=
                ((shared_ptr<Aws::Client::RetryStrategy> *)this,(shared_ptr *)aAStack_34);
      std::shared_ptr<Aws::Client::StandardRetryStrategy>::~shared_ptr
                ((shared_ptr<Aws::Client::StandardRetryStrategy> *)aAStack_34);
    }
  }
  else {
    bVar1 = std::operator==(param_2,"adaptive");
    if (bVar1) {
      if (local_c0 < 0) {
        MakeShared<Aws::Client::AdaptiveRetryStrategy>((char *)asStack_2c);
        std::shared_ptr<Aws::Client::RetryStrategy>::operator=
                  ((shared_ptr<Aws::Client::RetryStrategy> *)this,asStack_2c);
        std::shared_ptr<Aws::Client::AdaptiveRetryStrategy>::~shared_ptr
                  ((shared_ptr<Aws::Client::AdaptiveRetryStrategy> *)asStack_2c);
      }
      else {
        MakeShared<Aws::Client::AdaptiveRetryStrategy,int&>(aAStack_24,DAT_006716fc,&local_c0);
        std::shared_ptr<Aws::Client::RetryStrategy>::operator=
                  ((shared_ptr<Aws::Client::RetryStrategy> *)this,(shared_ptr *)aAStack_24);
        std::shared_ptr<Aws::Client::AdaptiveRetryStrategy>::~shared_ptr
                  ((shared_ptr<Aws::Client::AdaptiveRetryStrategy> *)aAStack_24);
      }
    }
    else {
      MakeShared<Aws::Client::DefaultRetryStrategy>((char *)asStack_1c);
      std::shared_ptr<Aws::Client::RetryStrategy>::operator=
                ((shared_ptr<Aws::Client::RetryStrategy> *)this,asStack_1c);
      std::shared_ptr<Aws::Client::DefaultRetryStrategy>::~shared_ptr
                ((shared_ptr<Aws::Client::DefaultRetryStrategy> *)asStack_1c);
    }
  }
  std::__cxx11::string::~string((string *)aEStack_d8);
  return this;
}
