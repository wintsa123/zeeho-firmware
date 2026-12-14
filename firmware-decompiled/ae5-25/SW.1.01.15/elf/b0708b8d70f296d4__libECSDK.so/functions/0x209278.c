// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ecdsa_check、EC_KEY_get0_group、EC_KEY_get0_private_key、ERR_put_error、ECDSA_SIG_new，使用字符串 "ecs_ossl.c"，并访问全局量 LAB_00209346，根据条件分支处理。
// 名称：FUN_00209278
// 地址：0x209278
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ECDSA_SIG * FUN_00209278(uchar *param_1,int param_2,BIGNUM *param_3,BIGNUM *param_4,EC_KEY *param_5)

{
  int iVar1;
  EC_GROUP *group;
  BIGNUM *pBVar2;
  ECDSA_SIG *sig;
  BN_CTX *c;
  BIGNUM *order;
  BIGNUM *ret;
  BN_MONT_CTX *mont;
  uint uVar3;
  BIGNUM *pBVar4;
  BIGNUM *r;
  BIGNUM *local_2c [2];

  local_2c[0] = (BIGNUM *)0x0;
  iVar1 = ecdsa_check(param_5);
  group = EC_KEY_get0_group(param_5);
  pBVar2 = EC_KEY_get0_private_key(param_5);
  if (iVar1 == 0 || (group == (EC_GROUP *)0x0 || pBVar2 == (BIGNUM *)0x0)) {
    ERR_put_error(0x2a,0x65,0x43,"ecs_ossl.c",0x10d);
    return (ECDSA_SIG *)0x0;
  }
  sig = ECDSA_SIG_new();
  if (sig == (ECDSA_SIG *)0x0) {
    ERR_put_error(0x2a,0x65,0x41,"ecs_ossl.c",0x113);
    return (ECDSA_SIG *)0x0;
  }
  r = sig->s;
  c = BN_CTX_new();
  if (c == (BN_CTX *)0x0) {
    ERR_put_error(0x2a,0x65,0x41,"ecs_ossl.c",0x11a);
    ECDSA_SIG_free(sig);
LAB_00209346:
    sig = (ECDSA_SIG *)0x0;
  }
  else {
    order = BN_new();
    if ((order == (BIGNUM *)0x0) || (ret = BN_new(), ret == (BIGNUM *)0x0)) {
      ERR_put_error(0x2a,0x65,0x41,"ecs_ossl.c",0x11a);
      ECDSA_SIG_free(sig);
      BN_CTX_free(c);
      if (order == (BIGNUM *)0x0) goto LAB_00209346;
      sig = (ECDSA_SIG *)0x0;
    }
    else {
      iVar1 = EC_GROUP_get_order(group,order,c);
      if (iVar1 == 0) {
        ERR_put_error(0x2a,0x65,0x10,"ecs_ossl.c",0x11f);
      }
      else {
        mont = (BN_MONT_CTX *)EC_GROUP_get_mont_data(group);
        uVar3 = BN_num_bits(order);
        if ((int)uVar3 < param_2 * 8) {
          iVar1 = uVar3 + 0xe;
          if (-1 < (int)(uVar3 + 7)) {
            iVar1 = uVar3 + 7;
          }
          pBVar4 = BN_bin2bn(param_1,iVar1 >> 3,ret);
          if (pBVar4 == (BIGNUM *)0x0) {
LAB_002094fe:
            iVar1 = 299;
          }
          else {
            if (((iVar1 >> 3) * 8 <= (int)uVar3) ||
               (iVar1 = BN_rshift(ret,ret,8 - (uVar3 & 7)), iVar1 != 0)) goto LAB_0020940c;
            iVar1 = 0x130;
          }
LAB_002093f0:
          ERR_put_error(0x2a,0x65,3,"ecs_ossl.c",iVar1);
        }
        else {
          pBVar4 = BN_bin2bn(param_1,param_2,ret);
          if (pBVar4 == (BIGNUM *)0x0) goto LAB_002094fe;
LAB_0020940c:
          do {
            if (param_3 == (BIGNUM *)0x0 || param_4 == (BIGNUM *)0x0) {
              iVar1 = ECDSA_sign_setup(param_5,c,local_2c,&sig->r);
              if (iVar1 == 0) {
                ERR_put_error(0x2a,0x65,0x2a,"ecs_ossl.c",0x136);
                goto LAB_00209304;
              }
              pBVar4 = local_2c[0];
            }
            else {
              pBVar4 = BN_copy(sig->r,param_4);
              if (pBVar4 == (BIGNUM *)0x0) {
                ERR_put_error(0x2a,0x65,0x41,"ecs_ossl.c",0x13d);
                goto LAB_00209304;
              }
              pBVar4 = param_3;
            }
            iVar1 = bn_to_mont_fixed_top(r,sig->r,mont,c);
            if ((iVar1 == 0) || (iVar1 = bn_mul_mont_fixed_top(r,r,pBVar2,mont,c), iVar1 == 0))
            goto LAB_00209304;
            iVar1 = bn_mod_add_fixed_top(r,r,ret,order);
            if (iVar1 == 0) {
              iVar1 = 0x14e;
              goto LAB_002093f0;
            }
            iVar1 = bn_to_mont_fixed_top(r,r,mont,c);
            if ((iVar1 == 0) || (iVar1 = BN_mod_mul_montgomery(r,r,pBVar4,mont,c), iVar1 == 0)) {
              iVar1 = 0x157;
              goto LAB_002093f0;
            }
            if (r->top != 0) goto LAB_0020930c;
          } while (param_3 == (BIGNUM *)0x0 || param_4 == (BIGNUM *)0x0);
          ERR_put_error(0x2a,0x65,0x6a,"ecs_ossl.c",0x161);
        }
      }
LAB_00209304:
      ECDSA_SIG_free(sig);
      sig = (ECDSA_SIG *)0x0;
LAB_0020930c:
      BN_CTX_free(c);
      BN_clear_free(ret);
    }
    BN_free(order);
  }
  if (local_2c[0] != (BIGNUM *)0x0) {
    BN_clear_free(local_2c[0]);
  }
  return sig;
}
