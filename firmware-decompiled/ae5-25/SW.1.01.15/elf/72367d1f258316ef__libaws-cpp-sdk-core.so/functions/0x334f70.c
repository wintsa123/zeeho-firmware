// 功能：析构 ClientConfiguration 对象。
// 名称：~ClientConfiguration
// 地址：0x334f70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::ClientConfiguration::~ClientConfiguration() */

ClientConfiguration * __thiscall
Aws::Client::ClientConfiguration::~ClientConfiguration(ClientConfiguration *this)

{
  *(undefined ***)this = &PTR__ClientConfiguration_0065d444;
  std::shared_ptr<smithy::components::tracing::TelemetryProvider>::~shared_ptr
            ((shared_ptr<smithy::components::tracing::TelemetryProvider> *)(this + 0x210));
  std::__cxx11::string::~string((string *)(this + 0x1e4));
  Crt::Optional<bool>::~Optional((Optional<bool> *)(this + 0x1d8));
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::~shared_ptr
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)(this + 0x1c4));
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::~shared_ptr
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)(this + 0x1bc));
  std::__cxx11::string::~string((string *)(this + 0x1a4));
  std::__cxx11::string::~string((string *)(this + 0x18c));
  std::__cxx11::string::~string((string *)(this + 0x174));
  std::__cxx11::string::~string((string *)(this + 0x15c));
  std::shared_ptr<Aws::Utils::Threading::Executor>::~shared_ptr
            ((shared_ptr<Aws::Utils::Threading::Executor> *)(this + 0x150));
  Utils::Array<std::__cxx11::string>::~Array((Array<std::__cxx11::string> *)(this + 0x144));
  std::__cxx11::string::~string((string *)(this + 300));
  std::__cxx11::string::~string((string *)(this + 0x114));
  std::__cxx11::string::~string((string *)(this + 0xfc));
  std::__cxx11::string::~string((string *)(this + 0xe4));
  std::__cxx11::string::~string((string *)(this + 0xcc));
  std::__cxx11::string::~string((string *)(this + 0xb4));
  std::__cxx11::string::~string((string *)(this + 0x9c));
  std::__cxx11::string::~string((string *)(this + 0x80));
  std::__cxx11::string::~string((string *)(this + 0x60));
  std::shared_ptr<Aws::Client::RetryStrategy>::~shared_ptr
            ((shared_ptr<Aws::Client::RetryStrategy> *)(this + 0x58));
  std::__cxx11::string::~string((string *)(this + 0x20));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
