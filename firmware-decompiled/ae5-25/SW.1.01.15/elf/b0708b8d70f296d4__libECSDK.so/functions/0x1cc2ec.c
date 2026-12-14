// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_new、BN_CTX_new、BN_CTX_get、DSA_sign_setup、BN_num_bits，使用字符串 "dsa_ossl.c"，并访问全局量 LAB_001cc3b8，根据条件分支处理。
// 名称：FUN_001cc2ec
// 地址：0x1cc2ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSA_SIG * FUN_001cc2ec(uchar *param_1,int param_2,DSA *param_3)

{
  bool bVar1;
  BIGNUM *r;
  BIGNUM *ctx;
  BIGNUM *ret;
  BIGNUM *rnd;
  BIGNUM *r_00;
  BIGNUM *r_01;
  int iVar2;
  int iVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  DSA_SIG *pDVar6;
  BIGNUM *local_30;
  BIGNUM *local_2c [2];

  local_30 = (BIGNUM *)0x0;
  local_2c[0] = (BIGNUM *)0x0;
  if (((param_3->p == (BIGNUM *)0x0) || (param_3->q == (BIGNUM *)0x0)) ||
     (param_3->g == (BIGNUM *)0x0)) {
    r = (BIGNUM *)0x0;
    iVar2 = 0x65;
    ctx = r;
  }
  else {
    r = BN_new();
    if (r == (BIGNUM *)0x0) {
      iVar2 = 3;
      ctx = (BIGNUM *)0x0;
    }
    else {
      ctx = (BIGNUM *)BN_CTX_new();
      if (ctx != (BIGNUM *)0x0) {
        ret = BN_CTX_get((BN_CTX *)ctx);
        rnd = BN_CTX_get((BN_CTX *)ctx);
        r_00 = BN_CTX_get((BN_CTX *)ctx);
        r_01 = BN_CTX_get((BN_CTX *)ctx);
        if (r_01 != (BIGNUM *)0x0) {
          do {
            pBVar5 = param_3->kinv;
            if ((pBVar5 == (BIGNUM *)0x0) || (pBVar4 = param_3->r, pBVar4 == (BIGNUM *)0x0)) {
              iVar2 = DSA_sign_setup(param_3,(BN_CTX *)ctx,&local_30,local_2c);
              if (iVar2 == 0) goto LAB_001cc3b8;
              bVar1 = false;
            }
            else {
              bVar1 = true;
              param_3->kinv = (BIGNUM *)0x0;
              param_3->r = (BIGNUM *)0x0;
              local_30 = pBVar5;
              local_2c[0] = pBVar4;
            }
            iVar3 = BN_num_bits(param_3->q);
            iVar2 = iVar3 + 7;
            if (iVar3 + 7 < 0) {
              iVar2 = iVar3 + 0xe;
            }
            if (iVar2 >> 3 < param_2) {
              iVar2 = BN_num_bits(param_3->q);
              param_2 = iVar2 + 7;
              if (iVar2 + 7 < 0) {
                param_2 = iVar2 + 0xe;
              }
              param_2 = param_2 >> 3;
            }
            pBVar5 = BN_bin2bn(param_1,param_2,ret);
            if (pBVar5 == (BIGNUM *)0x0) goto LAB_001cc3b8;
            do {
              iVar2 = BN_num_bits(param_3->q);
              iVar2 = BN_rand(rnd,iVar2 + -1,-1,0);
              if (iVar2 == 0) goto LAB_001cc3b8;
            } while (rnd->top == 0);
            pBVar4 = param_3->q;
            pBVar5 = param_3->priv_key;
            rnd->flags = rnd->flags | 4;
            r_00->flags = r_00->flags | 4;
            r_01->flags = r_01->flags | 4;
            iVar2 = BN_mod_mul(r_01,rnd,pBVar5,pBVar4,(BN_CTX *)ctx);
            if (((iVar2 == 0) ||
                (iVar2 = BN_mod_mul(r_01,r_01,local_2c[0],param_3->q,(BN_CTX *)ctx), iVar2 == 0)) ||
               ((iVar2 = BN_mod_mul(r_00,rnd,ret,param_3->q,(BN_CTX *)ctx), iVar2 == 0 ||
                ((((iVar2 = BN_mod_add_quick(r,r_01,r_00,param_3->q), iVar2 == 0 ||
                   (iVar2 = BN_mod_mul(r,r,local_30,param_3->q,(BN_CTX *)ctx), iVar2 == 0)) ||
                  (pBVar5 = BN_mod_inverse(rnd,rnd,param_3->q,(BN_CTX *)ctx),
                  pBVar5 == (BIGNUM *)0x0)) ||
                 (iVar2 = BN_mod_mul(r,r,rnd,param_3->q,(BN_CTX *)ctx), iVar2 == 0))))))
            goto LAB_001cc3b8;
            if ((local_2c[0]->top != 0) && (r->top != 0)) {
              pDVar6 = DSA_SIG_new();
              if (pDVar6 == (DSA_SIG *)0x0) goto LAB_001cc3b8;
              pDVar6->r = local_2c[0];
              pDVar6->s = r;
              goto LAB_001cc3d8;
            }
          } while (!bVar1);
          iVar2 = 0x6e;
          goto LAB_001cc3ba;
        }
      }
LAB_001cc3b8:
      iVar2 = 3;
    }
  }
LAB_001cc3ba:
  pDVar6 = (DSA_SIG *)0x0;
  ERR_put_error(10,0x70,iVar2,"dsa_ossl.c",0xf6);
  BN_free(local_2c[0]);
  BN_free(r);
LAB_001cc3d8:
  BN_CTX_free((BN_CTX *)ctx);
  BN_clear_free(local_30);
  return pDVar6;
}
