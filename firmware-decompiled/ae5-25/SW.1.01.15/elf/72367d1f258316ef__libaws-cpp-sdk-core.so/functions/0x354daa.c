// 功能：功能未能确认；函数体调用了 FUN_00353eb4。
// 名称：SetMD5Factory
// 地址：0x354daa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SetMD5Factory(std::shared_ptr<Aws::Utils::Crypto::HashFactory> const&) */

void Aws::Utils::Crypto::SetMD5Factory(shared_ptr *param_1)

{
  shared_ptr<Aws::Utils::Crypto::HashFactory> *this;

  this = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_00353eb4();
  std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(this,param_1);
  return;
}
