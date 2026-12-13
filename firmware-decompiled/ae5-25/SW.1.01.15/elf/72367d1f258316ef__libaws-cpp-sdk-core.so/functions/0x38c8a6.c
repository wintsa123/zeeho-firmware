// 功能：功能未能确认；可见对 OpensslCtxRAIIGuard::OpensslCtxRAIIGuard、OpensslCtxRAIIGuard::getResource 的调用。
// 名称：Calculate
// 地址：0x38c8a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::MD5OpenSSLImpl::Calculate(std::istream&) */

Outcome<Aws::Utils::Array<unsigned_char>,bool> *
Aws::Utils::Crypto::MD5OpenSSLImpl::Calculate(istream *param_1)

{
  EVP_MD *pEVar1;
  int iVar2;
  uint uVar3;
  uchar *md;
  type *ptVar4;
  int *in_r2;
  longlong lVar5;
  int *local_205c [2];
  istream *local_2054;
  Array<unsigned_char> aAStack_204c [12];
  undefined1 auStack_2040 [8192];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  OpensslCtxRAIIGuard aOStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  size_t local_18;
  EVP_MD_CTX *local_14;

  local_205c[0] = in_r2;
  local_2054 = param_1;
  OpensslCtxRAIIGuard::OpensslCtxRAIIGuard(aOStack_2c);
  local_14 = (EVP_MD_CTX *)OpensslCtxRAIIGuard::getResource(aOStack_2c);
  EVP_MD_CTX_set_flags(local_14,8);
  pEVar1 = EVP_md5();
  EVP_DigestInit_ex(local_14,pEVar1,(ENGINE *)0x0);
  std::istream::tellg();
  lVar5 = std::fpos::operator_cast_to_long_long((fpos *)&local_40);
  if (lVar5 == -1) {
    std::fpos<__mbstate_t>::fpos(CONCAT44(&local_28,&local_28));
    local_40 = local_28;
    uStack_3c = uStack_24;
    uStack_38 = uStack_20;
    uStack_34 = uStack_1c;
    std::ios::clear((int)local_205c[0] + *(int *)(*local_205c[0] + -0xc),0);
  }
  std::istream::seekg(local_205c[0],local_205c,0,0,0);
  while (iVar2 = std::ios::good(), iVar2 != 0) {
    std::istream::read((char *)local_205c[0],(int)auStack_2040);
    local_18 = std::istream::gcount();
    if (0 < (int)local_18) {
      EVP_DigestUpdate(local_14,auStack_2040,local_18);
    }
  }
  std::ios::clear((int)local_205c[0] + *(int *)(*local_205c[0] + -0xc),0);
  lVar5 = std::fpos::operator_cast_to_long_long((fpos *)&local_40);
  std::istream::seekg(local_205c[0],local_205c,(int)lVar5,(int)((ulonglong)lVar5 >> 0x20),0);
  pEVar1 = EVP_md5();
  uVar3 = EVP_MD_size(pEVar1);
  Array<unsigned_char>::Array(aAStack_204c,uVar3);
  md = (uchar *)Array<unsigned_char>::GetUnderlyingData(aAStack_204c);
  EVP_DigestFinal(local_14,md,(uint *)0x0);
  ptVar4 = std::move<Aws::Utils::Array<unsigned_char>&>((Array *)aAStack_204c);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)local_2054,(Array *)ptVar4);
  Array<unsigned_char>::~Array(aAStack_204c);
  OpensslCtxRAIIGuard::~OpensslCtxRAIIGuard(aOStack_2c);
  return (Outcome<Aws::Utils::Array<unsigned_char>,bool> *)local_2054;
}
