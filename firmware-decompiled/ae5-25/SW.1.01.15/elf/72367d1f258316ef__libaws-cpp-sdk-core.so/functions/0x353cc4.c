// 功能：构造 Sha256HMAC 对象。
// 名称：Sha256HMAC
// 地址：0x353cc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256HMAC::Sha256HMAC() */

Sha256HMAC * __thiscall Aws::Utils::Crypto::Sha256HMAC::Sha256HMAC(Sha256HMAC *this)

{
  HMAC::HMAC((HMAC *)this);
  *(undefined ***)this = &PTR__Sha256HMAC_0065dbb0;
  CreateSha256HMACImplementation((Crypto *)(this + 4));
  return this;
}
