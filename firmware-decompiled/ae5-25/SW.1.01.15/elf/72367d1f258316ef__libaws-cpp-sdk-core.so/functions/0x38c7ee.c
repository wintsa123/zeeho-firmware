// 功能：功能未能确认；可见对 OpensslCtxRAIIGuard::OpensslCtxRAIIGuard、OpensslCtxRAIIGuard::getResource 的调用。
// 名称：Calculate
// 地址：0x38c7ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::MD5OpenSSLImpl::Calculate(std::__cxx11::string const&) */

string * Aws::Utils::Crypto::MD5OpenSSLImpl::Calculate(string *param_1)

{
  EVP_MD *pEVar1;
  void *d;
  size_t cnt;
  uint uVar2;
  uchar *md;
  type *ptVar3;
  Array<unsigned_char> aAStack_24 [12];
  OpensslCtxRAIIGuard aOStack_18 [4];
  EVP_MD_CTX *local_14;

  OpensslCtxRAIIGuard::OpensslCtxRAIIGuard(aOStack_18);
  local_14 = (EVP_MD_CTX *)OpensslCtxRAIIGuard::getResource(aOStack_18);
  EVP_MD_CTX_set_flags(local_14,8);
  pEVar1 = EVP_md5();
  EVP_DigestInit_ex(local_14,pEVar1,(ENGINE *)0x0);
  d = (void *)std::__cxx11::string::c_str();
  cnt = std::__cxx11::string::size();
  EVP_DigestUpdate(local_14,d,cnt);
  pEVar1 = EVP_md5();
  uVar2 = EVP_MD_size(pEVar1);
  Array<unsigned_char>::Array(aAStack_24,uVar2);
  md = (uchar *)Array<unsigned_char>::GetUnderlyingData(aAStack_24);
  EVP_DigestFinal(local_14,md,(uint *)0x0);
  ptVar3 = std::move<Aws::Utils::Array<unsigned_char>&>((Array *)aAStack_24);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)param_1,(Array *)ptVar3);
  Array<unsigned_char>::~Array(aAStack_24);
  OpensslCtxRAIIGuard::~OpensslCtxRAIIGuard(aOStack_18);
  return param_1;
}
