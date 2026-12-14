// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR_put_error、BN_num_bits、BN_init、BN_CTX_new、BN_ucmp，使用字符串 "dsa_ossl.c"，并访问全局量 LAB_001cc13e，根据条件分支处理。
// 名称：FUN_001cc0c0
// 地址：0x1cc0c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001cc0c0(uchar *param_1,int param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  BN_CTX *ctx;
  BIGNUM *pBVar3;
  BN_MONT_CTX *m_ctx;
  code *pcVar4;
  BIGNUM BStack_64;
  BIGNUM BStack_50;
  BIGNUM BStack_3c;

  if (((*(int *)(param_4 + 0xc) == 0) || (*(BIGNUM **)(param_4 + 0x10) == (BIGNUM *)0x0)) ||
     (*(int *)(param_4 + 0x14) == 0)) {
    ERR_put_error(10,0x71,0x65,"dsa_ossl.c",0x175);
    return 0xffffffff;
  }
  uVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x10));
  if ((uVar1 & 0xffffffbf) != 0xa0 && uVar1 != 0x100) {
    ERR_put_error(10,0x71,0x66,"dsa_ossl.c",0x17c);
    return 0xffffffff;
  }
  iVar2 = BN_num_bits(*(BIGNUM **)(param_4 + 0xc));
  if (10000 < iVar2) {
    ERR_put_error(10,0x71,0x67,"dsa_ossl.c",0x181);
    return 0xffffffff;
  }
  BN_init(&BStack_64);
  BN_init(&BStack_50);
  BN_init(&BStack_3c);
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    uVar1 = 0xffffffff;
    ERR_put_error(10,0x71,3,"dsa_ossl.c",0x1c4);
    goto LAB_001cc13e;
  }
  pBVar3 = (BIGNUM *)*param_3;
  if ((((pBVar3->top == 0) || (pBVar3->neg != 0)) ||
      ((iVar2 = BN_ucmp(pBVar3,*(BIGNUM **)(param_4 + 0x10)), -1 < iVar2 ||
       ((pBVar3 = (BIGNUM *)param_3[1], pBVar3->top == 0 || (pBVar3->neg != 0)))))) ||
     (iVar2 = BN_ucmp(pBVar3,*(BIGNUM **)(param_4 + 0x10)), -1 < iVar2)) {
    uVar1 = 0;
  }
  else {
    pBVar3 = BN_mod_inverse(&BStack_50,(BIGNUM *)param_3[1],*(BIGNUM **)(param_4 + 0x10),ctx);
    if (pBVar3 != (BIGNUM *)0x0) {
      iVar2 = (int)uVar1 >> 3;
      if (param_2 <= (int)uVar1 >> 3) {
        iVar2 = param_2;
      }
      pBVar3 = BN_bin2bn(param_1,iVar2,&BStack_64);
      if (((pBVar3 != (BIGNUM *)0x0) &&
          (iVar2 = BN_mod_mul(&BStack_64,&BStack_64,&BStack_50,*(BIGNUM **)(param_4 + 0x10),ctx),
          iVar2 != 0)) &&
         (iVar2 = BN_mod_mul(&BStack_50,(BIGNUM *)*param_3,&BStack_50,*(BIGNUM **)(param_4 + 0x10),
                             ctx), iVar2 != 0)) {
        if ((*(uint *)(param_4 + 0x28) & 1) == 0) {
          m_ctx = (BN_MONT_CTX *)0x0;
        }
        else {
          m_ctx = BN_MONT_CTX_set_locked
                            ((BN_MONT_CTX **)(param_4 + 0x2c),8,*(BIGNUM **)(param_4 + 0xc),ctx);
          if (m_ctx == (BN_MONT_CTX *)0x0) goto LAB_001cc1ba;
        }
        pcVar4 = *(code **)(*(int *)(param_4 + 0x3c) + 0x10);
        if (pcVar4 == (code *)0x0) {
          iVar2 = BN_mod_exp2_mont(&BStack_3c,*(BIGNUM **)(param_4 + 0x14),&BStack_64,
                                   *(BIGNUM **)(param_4 + 0x18),&BStack_50,
                                   *(BIGNUM **)(param_4 + 0xc),ctx,m_ctx);
        }
        else {
          iVar2 = (*pcVar4)(param_4,&BStack_3c,*(BIGNUM **)(param_4 + 0x14),&BStack_64,
                            *(BIGNUM **)(param_4 + 0x18),&BStack_50,*(BIGNUM **)(param_4 + 0xc),ctx,
                            m_ctx);
        }
        if ((iVar2 != 0) &&
           (iVar2 = BN_div((BIGNUM *)0x0,&BStack_64,&BStack_3c,*(BIGNUM **)(param_4 + 0x10),ctx),
           iVar2 != 0)) {
          iVar2 = BN_ucmp(&BStack_64,(BIGNUM *)*param_3);
          uVar1 = (uint)(iVar2 == 0);
          goto LAB_001cc138;
        }
      }
    }
LAB_001cc1ba:
    uVar1 = 0xffffffff;
    ERR_put_error(10,0x71,3,"dsa_ossl.c",0x1c4);
  }
LAB_001cc138:
  BN_CTX_free(ctx);
LAB_001cc13e:
  BN_free(&BStack_64);
  BN_free(&BStack_50);
  BN_free(&BStack_3c);
  return uVar1;
}
