// 功能：析构 MD5OpenSSLImpl 对象。
// 名称：~MD5OpenSSLImpl
// 地址：0x38c78c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::MD5OpenSSLImpl::~MD5OpenSSLImpl() */

MD5OpenSSLImpl * __thiscall
Aws::Utils::Crypto::MD5OpenSSLImpl::~MD5OpenSSLImpl(MD5OpenSSLImpl *this)

{
  *(undefined ***)this = &PTR__MD5OpenSSLImpl_0065e6e0;
  EVP_MD_CTX_free(*(undefined4 *)(this + 4));
  *(undefined4 *)(this + 4) = 0;
  Hash::~Hash((Hash *)this);
  return this;
}
