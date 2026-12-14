// 功能：SetAES_GCMFactory：调用 FUN_003542f4 获取全局 AES-GCM 工厂槽位并赋值传入的 shared_ptr<SymmetricCipherFactory>。
// 名称：SetAES_GCMFactory
// 地址：0x354e9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SetAES_GCMFactory(std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>
   const&) */

void Aws::Utils::Crypto::SetAES_GCMFactory(shared_ptr *param_1)

{
  shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *this;

  this = (shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)FUN_003542f4();
  std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::operator=(this,param_1);
  return;
}
