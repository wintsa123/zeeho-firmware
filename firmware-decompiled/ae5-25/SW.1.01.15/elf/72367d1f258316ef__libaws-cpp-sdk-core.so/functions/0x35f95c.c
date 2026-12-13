// 功能：构造 Sha256HMACOpenSSLImpl 对象。
// 名称：Sha256HMACOpenSSLImpl
// 地址：0x35f95c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256HMACOpenSSLImpl::Sha256HMACOpenSSLImpl() */

Sha256HMACOpenSSLImpl * __thiscall
Aws::Utils::Crypto::Sha256HMACOpenSSLImpl::Sha256HMACOpenSSLImpl(Sha256HMACOpenSSLImpl *this)

{
  HMAC::HMAC((HMAC *)this);
  *(undefined ***)this = &PTR__Sha256HMACOpenSSLImpl_0065e68c;
  return this;
}
