// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ECDSA_SIG_new、d2i_ECDSA_SIG、i2d_ECDSA_SIG、memcmp、ECDSA_do_verify，使用字符串 "crypto/ec/ecdsa_ossl.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000cd094
// 地址：0xcd094
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000cd094(undefined4 param_1,uchar *param_2,int param_3,uchar *param_4,size_t param_5,
                EC_KEY *param_6)

{
  ECDSA_SIG *pEVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  uchar *puVar5;
  ECDSA_SIG *local_24;
  uchar *local_20;
  uchar *local_1c;

  local_1c = (uchar *)0x0;
  local_20 = param_4;
  local_24 = ECDSA_SIG_new();
  if (local_24 == (ECDSA_SIG *)0x0) {
    iVar4 = -1;
  }
  else {
    pEVar1 = d2i_ECDSA_SIG(&local_24,&local_20,param_5);
    if (pEVar1 == (ECDSA_SIG *)0x0) {
      param_5 = 0xffffffff;
      iVar4 = -1;
      puVar5 = local_1c;
    }
    else {
      sVar2 = i2d_ECDSA_SIG(local_24,&local_1c);
      puVar5 = local_1c;
      if (param_5 == sVar2) {
        iVar4 = -1;
        iVar3 = memcmp(param_4,local_1c,param_5);
        if (iVar3 == 0) {
          iVar4 = ECDSA_do_verify(param_2,param_3,local_24,param_6);
          puVar5 = local_1c;
        }
      }
      else {
        iVar4 = -1;
        param_5 = sVar2;
      }
    }
    CRYPTO_clear_free(puVar5,param_5,"crypto/ec/ecdsa_ossl.c",0x130);
    ECDSA_SIG_free(local_24);
  }
  return iVar4;
}
