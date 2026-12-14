// 功能：实现 EVP_DigestInit：初始化、分配或创建对象并建立所需关联；调用 EVP_MD_CTX_init、EVP_DigestInit_ex，返回处理结果。
// 名称：EVP_DigestInit
// 地址：0x1d21bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DigestInit(EVP_MD_CTX *ctx,EVP_MD *type)

{
  int iVar1;

  EVP_MD_CTX_init(ctx);
  iVar1 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
  return iVar1;
}
