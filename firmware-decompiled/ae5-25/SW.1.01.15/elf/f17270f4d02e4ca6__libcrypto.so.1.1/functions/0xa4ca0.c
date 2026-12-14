// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、i2d_X509_PUBKEY、EVP_sha256、EVP_Digest、CRYPTO_free，使用字符串 "crypto/ct/ct_sct_ctx.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a4ca0
// 地址：0xa4ca0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a4ca0(int param_1,X509_PUBKEY *param_2)

{
  uchar *data;
  size_t count;
  EVP_MD *type;
  int iVar1;
  uchar *md;
  undefined4 uVar2;
  uchar *local_20;
  uint uStack_1c;

  md = *(uchar **)(param_1 + 0xc);
  local_20 = (uchar *)0x0;
  if ((((md == (uchar *)0x0) || (*(uint *)(param_1 + 0x10) < 0x20)) &&
      (md = CRYPTO_malloc(0x20,"crypto/ct/ct_sct_ctx.c",0xce), md == (uchar *)0x0)) ||
     (count = i2d_X509_PUBKEY(param_2,&local_20), data = local_20, (int)count < 1)) {
    uVar2 = 0;
  }
  else {
    type = EVP_sha256();
    iVar1 = EVP_Digest(data,count,md,&uStack_1c,type,(ENGINE *)0x0);
    uVar2 = 0;
    if (iVar1 != 0) {
      if (md == *(uchar **)(param_1 + 0xc)) {
        md = (uchar *)0x0;
        uVar2 = 1;
      }
      else {
        uVar2 = 1;
        CRYPTO_free(*(uchar **)(param_1 + 0xc));
        *(uchar **)(param_1 + 0xc) = md;
        md = (uchar *)0x0;
        *(undefined4 *)(param_1 + 0x10) = 0x20;
      }
    }
  }
  CRYPTO_free(md);
  CRYPTO_free(local_20);
  return uVar2;
}
