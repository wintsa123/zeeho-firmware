// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000bea2c、EVP_MD_CTX_new、EVP_shake256、EVP_DigestInit_ex、EVP_DigestUpdate，使用字符串 "SigEd448"，并访问全局量 DAT_00190408，根据条件分支处理。
// 名称：FUN_000c154c
// 地址：0xc154c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000c154c(void *param_1,void *param_2,void *param_3,size_t param_4,char param_5,void *param_6
                ,byte param_7)

{
  int iVar1;
  EVP_MD_CTX *ctx;
  EVP_MD *type;
  undefined1 auStack_2dc [56];
  undefined1 local_2a4;
  byte local_2a3;
  undefined1 auStack_230 [256];
  undefined1 auStack_130 [268];

  iVar1 = FUN_000bea2c(auStack_130);
  if ((iVar1 != -1) || (iVar1 = FUN_000bea2c(auStack_230,param_1), iVar1 != -1)) {
    return iVar1;
  }
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx != (EVP_MD_CTX *)0x0) {
    local_2a4 = param_5 != '\0';
    local_2a3 = param_7;
    type = (EVP_MD *)EVP_shake256();
    iVar1 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
    if (((((iVar1 != 0) && (iVar1 = EVP_DigestUpdate(ctx,"SigEd448",8), iVar1 != 0)) &&
         (iVar1 = EVP_DigestUpdate(ctx,&local_2a4,2), iVar1 != 0)) &&
        ((iVar1 = EVP_DigestUpdate(ctx,param_6,(uint)param_7), iVar1 != 0 &&
         (iVar1 = EVP_DigestUpdate(ctx,param_1,0x39), iVar1 != 0)))) &&
       ((iVar1 = EVP_DigestUpdate(ctx,param_2,0x39), iVar1 != 0 &&
        ((iVar1 = EVP_DigestUpdate(ctx,param_3,param_4), iVar1 != 0 &&
         (iVar1 = EVP_DigestFinalXOF(ctx,&local_2a4,0x72), iVar1 != 0)))))) {
      EVP_MD_CTX_free(ctx);
      FUN_000c3a00(auStack_2dc,&local_2a4,0x72);
      OPENSSL_cleanse(&local_2a4,0x72);
      FUN_000c2ecc(auStack_2dc,&DAT_00190408,auStack_2dc);
      FUN_000c3a00(&local_2a4,(int)param_1 + 0x39,0x39);
      FUN_000c0354(auStack_130,&local_2a4,auStack_130,auStack_2dc);
      iVar1 = FUN_000be52c(auStack_130,auStack_230);
      return iVar1;
    }
  }
  EVP_MD_CTX_free(ctx);
  return 0;
}
