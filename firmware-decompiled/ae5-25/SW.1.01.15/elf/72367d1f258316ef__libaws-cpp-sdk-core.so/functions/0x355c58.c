// 功能：创建 Sha256HMACOpenSSLImpl 实现并返回 HMAC 接口。
// 名称：CreateImplementation
// 地址：0x355c58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultSHA256HmacFactory::CreateImplementation() const */

DefaultSHA256HmacFactory * __thiscall
DefaultSHA256HmacFactory::CreateImplementation(DefaultSHA256HmacFactory *this)

{
  shared_ptr asStack_10 [8];

  Aws::MakeShared<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>((char *)asStack_10);
  std::shared_ptr<Aws::Utils::Crypto::HMAC>::
  shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl,void>
            ((shared_ptr<Aws::Utils::Crypto::HMAC> *)this,asStack_10);
  std::shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl> *)asStack_10);
  return this;
}
