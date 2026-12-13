// 功能：功能未能确认；可见对 EVP_sha256、EVP_MD_size 的调用。
// 名称：GetHash
// 地址：0x38d42c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256OpenSSLImpl::GetHash() */

Outcome<Aws::Utils::Array<unsigned_char>,bool> *
Aws::Utils::Crypto::Sha256OpenSSLImpl::GetHash(void)

{
  Outcome<Aws::Utils::Array<unsigned_char>,bool> *in_r0;
  EVP_MD *md;
  uint uVar1;
  uchar *md_00;
  type *ptVar2;
  int in_r1;
  EVP_MD_CTX *ctx;
  Array<unsigned_char> aAStack_1c [16];

  md = EVP_sha256();
  uVar1 = EVP_MD_size(md);
  Array<unsigned_char>::Array(aAStack_1c,uVar1);
  ctx = *(EVP_MD_CTX **)(in_r1 + 4);
  md_00 = (uchar *)Array<unsigned_char>::GetUnderlyingData(aAStack_1c);
  EVP_DigestFinal(ctx,md_00,(uint *)0x0);
  ptVar2 = std::move<Aws::Utils::Array<unsigned_char>&>((Array *)aAStack_1c);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome(in_r0,(Array *)ptVar2);
  Array<unsigned_char>::~Array(aAStack_1c);
  return in_r0;
}
