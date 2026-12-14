// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 HMAC_CTX_new、HMAC_Init_ex、HMAC_Update、HMAC_Final、HMAC_CTX_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000b05a0
// 地址：0xb05a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000b05a0(EVP_MD *param_1,void *param_2,int param_3,int param_4,undefined4 *param_5,int param_6,
            uchar *param_7,uint param_8)

{
  HMAC_CTX *ctx;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  size_t *psVar4;

  ctx = (HMAC_CTX *)HMAC_CTX_new();
  if (ctx == (HMAC_CTX *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = HMAC_Init_ex(ctx,param_2,param_3,param_1,(ENGINE *)0x0);
    if (iVar1 == 1) {
      psVar4 = (size_t *)(param_6 + -4);
      puVar3 = param_5 + param_4;
      for (; param_5 != puVar3; param_5 = param_5 + 1) {
        psVar4 = psVar4 + 1;
        HMAC_Update(ctx,(uchar *)*param_5,*psVar4);
      }
      iVar1 = HMAC_Final(ctx,param_7,&param_8);
    }
    HMAC_CTX_free(ctx);
    uVar2 = 0;
    if (iVar1 != 1) {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
