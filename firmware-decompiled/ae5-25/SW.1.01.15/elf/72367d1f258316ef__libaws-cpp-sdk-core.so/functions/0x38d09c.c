// 功能：析构 Sha256OpenSSLImpl 对象。
// 名称：~Sha256OpenSSLImpl
// 地址：0x38d09c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256OpenSSLImpl::~Sha256OpenSSLImpl() */

Sha256OpenSSLImpl * __thiscall
Aws::Utils::Crypto::Sha256OpenSSLImpl::~Sha256OpenSSLImpl(Sha256OpenSSLImpl *this)

{
  *(undefined ***)this = &PTR__Sha256OpenSSLImpl_0065e6a0;
  EVP_MD_CTX_free(*(undefined4 *)(this + 4));
  *(undefined4 *)(this + 4) = 0;
  Hash::~Hash((Hash *)this);
  return this;
}
