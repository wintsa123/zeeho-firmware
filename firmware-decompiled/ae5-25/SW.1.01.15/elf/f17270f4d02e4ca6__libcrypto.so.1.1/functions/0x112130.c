// 功能：实现 HMAC_Init：初始化、分配或创建对象并建立所需关联；调用 HMAC_CTX_reset、HMAC_Init_ex，根据条件分支处理，返回处理结果。
// 名称：HMAC_Init
// 地址：0x112130
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int HMAC_Init(HMAC_CTX *ctx,void *key,int len,EVP_MD *md)

{
  int iVar1;

  if (key != (void *)0x0 && md != (EVP_MD *)0x0) {
    HMAC_CTX_reset();
  }
  iVar1 = HMAC_Init_ex(ctx,key,len,md,(ENGINE *)0x0);
  return iVar1;
}
