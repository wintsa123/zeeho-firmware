// 功能：析构 SecureRandomBytes 对象。
// 名称：~SecureRandomBytes
// 地址：0x3ad078
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SecureRandomBytes::~SecureRandomBytes() */

SecureRandomBytes * __thiscall
Aws::Utils::Crypto::SecureRandomBytes::~SecureRandomBytes(SecureRandomBytes *this)

{
  ~SecureRandomBytes(this);
  operator_delete(this);
  return this;
}
