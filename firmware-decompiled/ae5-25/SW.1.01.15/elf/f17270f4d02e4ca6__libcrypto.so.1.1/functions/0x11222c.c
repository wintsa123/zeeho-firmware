// 功能：实现 HMAC：处理相关业务逻辑；调用 HMAC_CTX_new、HMAC_Init_ex、HMAC_Update、HMAC_Final、HMAC_CTX_free，操作全局量 DAT_001992f0，根据条件分支处理，返回处理结果。
// 名称：HMAC
// 地址：0x11222c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * HMAC(EVP_MD *evp_md,void *key,int key_len,uchar *d,size_t n,uchar *md,uint *md_len)

{
  HMAC_CTX *ctx;
  int iVar1;

  if (md == (uchar *)0x0) {
    md = (uchar *)0x1de050;
  }
  ctx = (HMAC_CTX *)HMAC_CTX_new();
  if (ctx != (HMAC_CTX *)0x0) {
    if (key == (void *)0x0 && key_len == 0) {
      key = &DAT_001992f0;
    }
    iVar1 = HMAC_Init_ex(ctx,key,key_len,evp_md,(ENGINE *)0x0);
    if (((iVar1 != 0) && (iVar1 = HMAC_Update(ctx,d,n), iVar1 != 0)) &&
       (iVar1 = HMAC_Final(ctx,md,md_len), iVar1 != 0)) {
      HMAC_CTX_free(ctx);
      return md;
    }
  }
  HMAC_CTX_free(ctx);
  return (uchar *)0x0;
}
