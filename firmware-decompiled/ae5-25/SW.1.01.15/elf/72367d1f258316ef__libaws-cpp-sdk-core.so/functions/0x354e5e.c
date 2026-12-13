// 功能：功能未能确认；函数体调用了 FUN_003541e4。
// 名称：SetAES_CBCFactory
// 地址：0x354e5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SetAES_CBCFactory(std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>
   const&) */

void Aws::Utils::Crypto::SetAES_CBCFactory(shared_ptr *param_1)

{
  shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *this;

  this = (shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)FUN_003541e4();
  std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::operator=(this,param_1);
  return;
}
