// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_lock、RSA_setup_blinding、CRYPTO_THREADID_current、BN_BLINDING_thread_id、CRYPTO_THREADID_cmp，使用字符串 "rsa_eay.c"，并访问全局量 LAB_001c968e，根据条件分支处理。
// 名称：FUN_001c9644
// 地址：0x1c9644
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BN_BLINDING * FUN_001c9644(RSA *param_1,undefined4 *param_2,BN_CTX *param_3)

{
  bool bVar1;
  CRYPTO_THREADID *b;
  int iVar2;
  BN_BLINDING *pBVar3;
  CRYPTO_THREADID CStack_28;

  bVar1 = false;
  CRYPTO_lock(5,9,"rsa_eay.c",0x103);
  pBVar3 = param_1->blinding;
  if (pBVar3 == (BN_BLINDING *)0x0) {
    CRYPTO_lock(6,9,"rsa_eay.c",0x106);
    CRYPTO_lock(9,9,"rsa_eay.c",0x107);
    pBVar3 = param_1->blinding;
    if (pBVar3 == (BN_BLINDING *)0x0) {
      pBVar3 = RSA_setup_blinding(param_1,param_3);
      param_1->blinding = pBVar3;
      if (pBVar3 == (BN_BLINDING *)0x0) goto LAB_001c968e;
    }
    bVar1 = true;
  }
  CRYPTO_THREADID_current(&CStack_28);
  b = BN_BLINDING_thread_id(pBVar3);
  iVar2 = CRYPTO_THREADID_cmp(&CStack_28,b);
  if (iVar2 == 0) {
    *param_2 = 1;
  }
  else {
    pBVar3 = param_1->mt_blinding;
    *param_2 = 0;
    if (pBVar3 == (BN_BLINDING *)0x0) {
      if (!bVar1) {
        CRYPTO_lock(6,9,"rsa_eay.c",0x123);
        CRYPTO_lock(9,9,"rsa_eay.c",0x124);
        pBVar3 = param_1->mt_blinding;
        if (pBVar3 != (BN_BLINDING *)0x0) goto LAB_001c968e;
      }
      pBVar3 = RSA_setup_blinding(param_1,param_3);
      param_1->mt_blinding = pBVar3;
      goto LAB_001c968e;
    }
  }
  if (!bVar1) {
    CRYPTO_lock(6,9,"rsa_eay.c",0x132);
    return pBVar3;
  }
LAB_001c968e:
  CRYPTO_lock(10,9,"rsa_eay.c",0x130);
  return pBVar3;
}
