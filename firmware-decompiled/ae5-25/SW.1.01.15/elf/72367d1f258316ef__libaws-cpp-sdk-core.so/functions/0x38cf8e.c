// 功能：将调用转交给 EVP_DigestUpdate。
// 名称：Update
// 地址：0x38cf8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha1OpenSSLImpl::Update(unsigned char*, unsigned int) */

void __thiscall
Aws::Utils::Crypto::Sha1OpenSSLImpl::Update(Sha1OpenSSLImpl *this,uchar *param_1,uint param_2)

{
  EVP_DigestUpdate(*(EVP_MD_CTX **)(this + 4),param_1,param_2);
  return;
}
