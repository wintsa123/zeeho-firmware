// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00076474、EVP_PKEY_get0_EC_KEY、EC_KEY_get0_group、BN_new、EC_GROUP_get_curve_GFp，操作全局量 LAB_00076594、LAB_00076580，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000764d8
// 地址：0x764d8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000764d8(undefined4 param_1)

{
  int iVar1;
  EC_KEY *key;
  EC_GROUP *group;
  BIGNUM *p;
  int iVar2;
  ECDSA_SIG *sig;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_2c;
  undefined4 local_28;
  uchar *local_24 [2];

  iVar1 = FUN_00076474();
  if (iVar1 == 0) {
    return 0;
  }
  key = (EC_KEY *)EVP_PKEY_get0_EC_KEY(param_1);
  if (key == (EC_KEY *)0x0) {
LAB_00076594:
    sig = (ECDSA_SIG *)0x0;
    p = (BIGNUM *)0x0;
  }
  else {
    group = EC_KEY_get0_group(key);
    p = BN_new();
    if (p == (BIGNUM *)0x0) goto LAB_00076594;
    sig = (ECDSA_SIG *)0x0;
    if (group != (EC_GROUP *)0x0) {
      iVar2 = EC_GROUP_get_curve_GFp(group,p,(BIGNUM *)0x0,(BIGNUM *)0x0,(BN_CTX *)0x0);
      if (iVar2 == 0) {
        sig = (ECDSA_SIG *)0x0;
      }
      else {
        iVar2 = BN_num_bits(p);
        local_24[0] = *(uchar **)(iVar1 + 8);
        sig = d2i_ECDSA_SIG((ECDSA_SIG **)0x0,local_24,*(long *)(iVar1 + 4));
        if (sig != (ECDSA_SIG *)0x0) {
          ECDSA_SIG_get0(sig,&local_2c,&local_28);
          *(undefined4 *)(iVar1 + 4) = 0;
          iVar5 = iVar2 + 7;
          if (iVar5 < 0) {
            iVar5 = iVar2 + 0xe;
          }
          iVar5 = iVar5 >> 3;
          uVar3 = FUN_00033de6(iVar1,iVar5);
          uVar4 = FUN_00033de6(iVar1,iVar5);
          iVar2 = FUN_00075462(local_2c,uVar3,iVar5,iVar5);
          if ((-1 < iVar2) &&
             (iVar5 = FUN_00075462(local_28,uVar4,iVar5,iVar5), iVar2 = iVar1, -1 < iVar5))
          goto LAB_00076580;
        }
      }
    }
  }
  iVar2 = 0;
  FUN_00033dca(iVar1);
LAB_00076580:
  BN_free(p);
  ECDSA_SIG_free(sig);
  return iVar2;
}
