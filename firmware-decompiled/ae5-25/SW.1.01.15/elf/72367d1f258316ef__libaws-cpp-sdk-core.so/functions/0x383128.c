// 功能：Defaults::SetStandardClientConfiguration 为客户端应用 standard 模式默认配置：写入固定配置值 0xc1c，并以 "standard" 初始化客户端重试策略。
// 名称：SetStandardClientConfiguration
// 地址：0x383128
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Defaults::SetStandardClientConfiguration(Aws::Client::ClientConfiguration&) */

void Aws::Config::Defaults::SetStandardClientConfiguration(ClientConfiguration *param_1)

{
  Client aCStack_34 [8];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  *(undefined4 *)(param_1 + 0x48) = 0xc1c;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"standard",aaStack_14);
  Client::InitRetryStrategy(aCStack_34,asStack_2c);
  std::shared_ptr<Aws::Client::RetryStrategy>::operator=
            ((shared_ptr<Aws::Client::RetryStrategy> *)(param_1 + 0x58),(shared_ptr *)aCStack_34);
  std::shared_ptr<Aws::Client::RetryStrategy>::~shared_ptr
            ((shared_ptr<Aws::Client::RetryStrategy> *)aCStack_34);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
