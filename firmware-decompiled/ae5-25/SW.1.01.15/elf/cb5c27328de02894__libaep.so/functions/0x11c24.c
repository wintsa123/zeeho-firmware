// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_get_next_error_library、ERR_put_error、FUN_000116c8、CRYPTO_lock、RSA_PKCS1_SSLeay，使用字符串 "e_aep.c"，并访问全局量 DAT_0001b584，根据条件分支处理。
// 名称：FUN_00011c24
// 地址：0x11c24
// 组件：libaep.so
// 反编译器：Ghidra 12.2

int FUN_00011c24(BIGNUM *param_1,BIGNUM *param_2,RSA *param_3,BN_CTX *param_4)

{
  int iVar1;
  RSA_METHOD *pRVar2;
  uint uVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  BIGNUM *pBVar8;
  int iVar9;
  int local_2c [2];

  if (DAT_0001b584 == 0) {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x6b,0x6f,"e_aep.c",0x309);
    iVar1 = 0;
  }
  else {
    pBVar6 = param_3->q;
    if ((((pBVar6 != (BIGNUM *)0x0) && (pBVar7 = param_3->dmp1, pBVar7 != (BIGNUM *)0x0)) &&
        (pBVar4 = param_3->dmq1, pBVar4 != (BIGNUM *)0x0)) &&
       (pBVar8 = param_3->iqmp, pBVar8 != (BIGNUM *)0x0)) {
      pBVar5 = param_3->p;
      iVar1 = FUN_000116c8(local_2c);
      if (iVar1 == 0) {
        iVar1 = (*DAT_0001b58c)(local_2c[0],param_2,pBVar5,pBVar6,pBVar7,pBVar4,pBVar8,param_1,0);
        if (iVar1 == 0) {
          CRYPTO_lock(9,0x1e,"e_aep.c",0x3dc);
          iVar1 = 0;
          do {
            iVar9 = iVar1 + 1;
            if (local_2c[0] == (&DAT_0001b5ac)[iVar1 * 2]) {
              (&DAT_0001b5a8)[iVar1 * 2] = 1;
              break;
            }
            iVar1 = iVar9;
          } while (iVar9 != 0x100);
          CRYPTO_lock(10,0x1e,"e_aep.c",1000);
          return 1;
        }
        if (DAT_0001b580 == 0) {
          DAT_0001b580 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b580,0x69,0x6d,"e_aep.c",0x2a5);
        CRYPTO_lock(9,0x1e,"e_aep.c",0x3f2);
        iVar1 = 0;
        do {
          iVar9 = iVar1 + 1;
          if (local_2c[0] == (&DAT_0001b5ac)[iVar1 * 2]) {
            iVar9 = (*DAT_0001b5a0)(local_2c[0]);
            if (iVar9 == 0) {
              (&DAT_0001b5a8)[iVar1 * 2] = 0;
              (&DAT_0001b5ac)[iVar1 * 2] = 0;
            }
            break;
          }
          iVar1 = iVar9;
        } while (iVar9 != 0x100);
        CRYPTO_lock(10,0x1e,"e_aep.c",0x403);
      }
      else {
        if (DAT_0001b580 == 0) {
          DAT_0001b580 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b580,0x69,0x69,"e_aep.c",0x29a);
      }
      pRVar2 = RSA_PKCS1_SSLeay();
      iVar1 = (*pRVar2->rsa_mod_exp)(param_1,param_2,param_3,param_4);
      return iVar1;
    }
    if ((param_3->d == (BIGNUM *)0x0) || (param_3->n == (BIGNUM *)0x0)) {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x6b,0x6c,"e_aep.c",0x31c);
      return 0;
    }
    uVar3 = FUN_000119bc(param_1,param_2,param_3->d,param_3->n,param_4);
    iVar1 = 1 - uVar3;
    if (1 < uVar3) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
