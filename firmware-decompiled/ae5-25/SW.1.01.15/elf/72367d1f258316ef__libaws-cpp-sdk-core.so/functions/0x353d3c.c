// 功能：析构 Sha256HMAC 对象。
// 名称：~Sha256HMAC
// 地址：0x353d3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256HMAC::~Sha256HMAC() */

Sha256HMAC * __thiscall Aws::Utils::Crypto::Sha256HMAC::~Sha256HMAC(Sha256HMAC *this)

{
  ~Sha256HMAC(this);
  operator_delete(this);
  return this;
}
