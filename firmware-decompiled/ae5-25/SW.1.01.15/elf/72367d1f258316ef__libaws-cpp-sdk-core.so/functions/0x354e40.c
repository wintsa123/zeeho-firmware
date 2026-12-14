// 功能：SetSha256HMACFactory：调用 FUN_0035415c 获取全局 HMAC 工厂槽位并赋值传入的 shared_ptr<HMACFactory>。
// 名称：SetSha256HMACFactory
// 地址：0x354e40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SetSha256HMACFactory(std::shared_ptr<Aws::Utils::Crypto::HMACFactory> const&)
    */

void Aws::Utils::Crypto::SetSha256HMACFactory(shared_ptr *param_1)

{
  shared_ptr<Aws::Utils::Crypto::HMACFactory> *this;

  this = (shared_ptr<Aws::Utils::Crypto::HMACFactory> *)FUN_0035415c();
  std::shared_ptr<Aws::Utils::Crypto::HMACFactory>::operator=(this,param_1);
  return;
}
