// 功能：构造 MD5OpenSSLImpl 对象。
// 名称：MD5OpenSSLImpl
// 地址：0x38c708
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::MD5OpenSSLImpl::MD5OpenSSLImpl() */

MD5OpenSSLImpl * __thiscall Aws::Utils::Crypto::MD5OpenSSLImpl::MD5OpenSSLImpl(MD5OpenSSLImpl *this)

{
  undefined4 uVar1;
  EVP_MD *type;
  EVP_MD_CTX *ctx;

  Hash::Hash((Hash *)this);
  *(undefined ***)this = &PTR__MD5OpenSSLImpl_0065e6e0;
  uVar1 = EVP_MD_CTX_new();
  *(undefined4 *)(this + 4) = uVar1;
  if (*(int *)(this + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_ctx != nullptr",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/openssl/CryptoImpl.cpp"
                  ,0xb9,"Aws::Utils::Crypto::MD5OpenSSLImpl::MD5OpenSSLImpl()");
  }
  EVP_MD_CTX_set_flags(*(EVP_MD_CTX **)(this + 4),8);
  ctx = *(EVP_MD_CTX **)(this + 4);
  type = EVP_md5();
  EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
  return this;
}
