// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl,void>
// 地址：0x30c024
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Utils::Crypto::HMAC>::
shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl,void>
          (shared_ptr<Aws::Utils::Crypto::HMAC> *this,shared_ptr *param_1)

{
  shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl,void>(this,param_1);
  return;
}
