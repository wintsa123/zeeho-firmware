// 功能：将调用转交给 EVP_DigestInit_ex。
// 名称：PEM_SignInit
// 地址：0x1284b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PEM_SignInit(EVP_MD_CTX *ctx,EVP_MD *type)

{
  EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
  return;
}
