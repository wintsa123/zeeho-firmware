// 功能：构造 ClientConfiguration 对象。
// 名称：ClientConfiguration
// 地址：0x3a7588
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::ClientConfiguration::ClientConfiguration(Aws::Client::ClientConfiguration const&) */

ClientConfiguration * __thiscall
Aws::Client::ClientConfiguration::ClientConfiguration
          (ClientConfiguration *this,ClientConfiguration *param_1)

{
  undefined4 uVar1;

  *(undefined ***)this = &PTR__ClientConfiguration_0065d444;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  this[0x38] = param_1[0x38];
  this[0x39] = param_1[0x39];
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  this[0x4c] = param_1[0x4c];
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  std::shared_ptr<Aws::Client::RetryStrategy>::shared_ptr
            ((shared_ptr<Aws::Client::RetryStrategy> *)(this + 0x58),(shared_ptr *)(param_1 + 0x58))
  ;
  std::__cxx11::string::string((string *)(this + 0x60),(string *)(param_1 + 0x60));
  this[0x78] = param_1[0x78];
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  std::__cxx11::string::string((string *)(this + 0x80),(string *)(param_1 + 0x80));
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  std::__cxx11::string::string((string *)(this + 0x9c),(string *)(param_1 + 0x9c));
  std::__cxx11::string::string((string *)(this + 0xb4),(string *)(param_1 + 0xb4));
  std::__cxx11::string::string((string *)(this + 0xcc),(string *)(param_1 + 0xcc));
  std::__cxx11::string::string((string *)(this + 0xe4),(string *)(param_1 + 0xe4));
  std::__cxx11::string::string((string *)(this + 0xfc),(string *)(param_1 + 0xfc));
  std::__cxx11::string::string((string *)(this + 0x114),(string *)(param_1 + 0x114));
  std::__cxx11::string::string((string *)(this + 300),(string *)(param_1 + 300));
  Utils::Array<std::__cxx11::string>::Array
            ((Array<std::__cxx11::string> *)(this + 0x144),(Array *)(param_1 + 0x144));
  std::shared_ptr<Aws::Utils::Threading::Executor>::shared_ptr
            ((shared_ptr<Aws::Utils::Threading::Executor> *)(this + 0x150),
             (shared_ptr *)(param_1 + 0x150));
  this[0x158] = param_1[0x158];
  std::__cxx11::string::string((string *)(this + 0x15c),(string *)(param_1 + 0x15c));
  std::__cxx11::string::string((string *)(this + 0x174),(string *)(param_1 + 0x174));
  std::__cxx11::string::string((string *)(this + 0x18c),(string *)(param_1 + 0x18c));
  std::__cxx11::string::string((string *)(this + 0x1a4),(string *)(param_1 + 0x1a4));
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::shared_ptr
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)(this + 0x1bc),
             (shared_ptr *)(param_1 + 0x1bc));
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::shared_ptr
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)(this + 0x1c4),
             (shared_ptr *)(param_1 + 0x1c4));
  *(undefined4 *)(this + 0x1cc) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)(this + 0x1d0) = *(undefined4 *)(param_1 + 0x1d0);
  this[0x1d4] = param_1[0x1d4];
  this[0x1d5] = param_1[0x1d5];
  this[0x1d6] = param_1[0x1d6];
  Crt::Optional<bool>::Optional((Optional<bool> *)(this + 0x1d8),(Optional *)(param_1 + 0x1d8));
  this[0x1e0] = param_1[0x1e0];
  std::__cxx11::string::string((string *)(this + 0x1e4),(string *)(param_1 + 0x1e4));
  uVar1 = *(undefined4 *)(param_1 + 0x200);
  *(undefined4 *)(this + 0x1fc) = *(undefined4 *)(param_1 + 0x1fc);
  *(undefined4 *)(this + 0x200) = uVar1;
  this[0x204] = param_1[0x204];
  *(undefined4 *)(this + 0x208) = *(undefined4 *)(param_1 + 0x208);
  this[0x20c] = param_1[0x20c];
  std::shared_ptr<smithy::components::tracing::TelemetryProvider>::shared_ptr
            ((shared_ptr<smithy::components::tracing::TelemetryProvider> *)(this + 0x210),
             (shared_ptr *)(param_1 + 0x210));
  return this;
}
