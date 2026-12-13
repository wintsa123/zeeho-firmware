// 功能：功能未能确认；函数体调用了 FUN_00354404。
// 名称：SetSecureRandomFactory
// 地址：0x354ed6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SetSecureRandomFactory(std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>
   const&) */

void Aws::Utils::Crypto::SetSecureRandomFactory(shared_ptr *param_1)

{
  shared_ptr<Aws::Utils::Crypto::SecureRandomFactory> *this;

  this = (shared_ptr<Aws::Utils::Crypto::SecureRandomFactory> *)FUN_00354404();
  std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>::operator=(this,param_1);
  return;
}
