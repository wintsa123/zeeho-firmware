// 功能：实现 HMAC_CTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、HMAC_CTX_reset、HMAC_CTX_free，使用字符串 "crypto/hmac/hmac.c"，根据条件分支处理，返回处理结果。
// 名称：HMAC_CTX_new
// 地址：0x112160
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int HMAC_CTX_new(void)

{
  int iVar1;
  int iVar2;

  iVar1 = CRYPTO_zalloc(0xa4,"crypto/hmac/hmac.c",0x80);
  if ((iVar1 != 0) && (iVar2 = HMAC_CTX_reset(), iVar2 == 0)) {
    HMAC_CTX_free(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
