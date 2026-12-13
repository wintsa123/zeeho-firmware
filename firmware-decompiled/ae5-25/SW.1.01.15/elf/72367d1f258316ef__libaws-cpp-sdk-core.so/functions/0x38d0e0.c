// 功能：析构 Sha256OpenSSLImpl 对象。
// 名称：~Sha256OpenSSLImpl
// 地址：0x38d0e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256OpenSSLImpl::~Sha256OpenSSLImpl() */

Sha256OpenSSLImpl * __thiscall
Aws::Utils::Crypto::Sha256OpenSSLImpl::~Sha256OpenSSLImpl(Sha256OpenSSLImpl *this)

{
  ~Sha256OpenSSLImpl(this);
  operator_delete(this);
  return this;
}
