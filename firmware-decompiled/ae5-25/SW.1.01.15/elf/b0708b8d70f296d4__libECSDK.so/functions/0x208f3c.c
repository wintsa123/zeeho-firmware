// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_KEY_get0_group、ERR_put_error、BN_CTX_new、BN_new、EC_POINT_new，使用字符串 "ecs_ossl.c"，并访问全局量 LAB_00208fa8，根据条件分支处理。
// 名称：FUN_00208f3c
// 地址：0x208f3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00208f3c(EC_KEY *param_1,BN_CTX *param_2,undefined4 *param_3,undefined4 *param_4)

{
  EC_GROUP *group;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *order;
  BIGNUM *a_01;
  EC_POINT *r;
  int iVar1;
  int iVar2;
  BIGNUM *pBVar3;
  EC_METHOD *meth;
  BN_MONT_CTX *in_mont;
  undefined4 uVar4;
  BN_CTX *local_34;

  if ((param_1 == (EC_KEY *)0x0) || (group = EC_KEY_get0_group(param_1), group == (EC_GROUP *)0x0))
  {
    ERR_put_error(0x2a,0x67,0x43,"ecs_ossl.c",0x66);
    return 0;
  }
  if (param_2 == (BN_CTX *)0x0) {
    local_34 = BN_CTX_new();
    if (local_34 == (BN_CTX *)0x0) {
      ERR_put_error(0x2a,0x67,0x41,"ecs_ossl.c",0x6c);
      return 0;
    }
  }
  else {
    local_34 = param_2;
  }
  a = BN_new();
  a_00 = BN_new();
  order = BN_new();
  a_01 = BN_new();
  if (a == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0) {
    ERR_put_error(0x2a,0x67,0x41,"ecs_ossl.c",0x77);
    if (a != (BIGNUM *)0x0) {
      r = (EC_POINT *)0x0;
      goto LAB_00208fa8;
    }
    r = (EC_POINT *)0x0;
  }
  else {
    if (order == (BIGNUM *)0x0 || a_01 == (BIGNUM *)0x0) {
      ERR_put_error(0x2a,0x67,0x41,"ecs_ossl.c",0x77);
      r = (EC_POINT *)0x0;
    }
    else {
      r = EC_POINT_new(group);
      if (r == (EC_POINT *)0x0) {
        iVar1 = 0x7b;
      }
      else {
        iVar1 = EC_GROUP_get_order(group,order,local_34);
        if (iVar1 != 0) {
          iVar1 = BN_num_bits(order);
          iVar2 = BN_set_bit(a,iVar1);
          if (((iVar2 != 0) && (iVar2 = BN_set_bit(a_00,iVar1), iVar2 != 0)) &&
             (iVar2 = BN_set_bit(a_01,iVar1), iVar2 != 0)) {
            do {
              do {
                iVar2 = BN_rand_range(a,order);
                if (iVar2 == 0) {
                  ERR_put_error(0x2a,0x67,0x68,"ecs_ossl.c",0x8f);
                  goto LAB_00208fa8;
                }
              } while (a->top == 0);
              iVar2 = BN_add(a_00,a,order);
              if ((iVar2 == 0) || (iVar2 = BN_add(a_01,a_00,order), iVar2 == 0)) goto LAB_00208fa8;
              iVar2 = BN_num_bits(a_00);
              if (iVar1 < iVar2) {
                pBVar3 = a_00;
              }
              else {
                pBVar3 = a_01;
              }
              pBVar3 = BN_copy(a,pBVar3);
              if (pBVar3 == (BIGNUM *)0x0) goto LAB_00208fa8;
              iVar2 = EC_POINT_mul(group,r,a,(EC_POINT *)0x0,(BIGNUM *)0x0,local_34);
              if (iVar2 == 0) {
                iVar1 = 0xa7;
                goto LAB_002090bc;
              }
              meth = EC_GROUP_method_of(group);
              iVar2 = EC_METHOD_get_field_type(meth);
              if (iVar2 == 0x196) {
                iVar2 = EC_POINT_get_affine_coordinates_GFp(group,r,a_01,(BIGNUM *)0x0,local_34);
                if (iVar2 == 0) {
                  iVar1 = 0xae;
                  goto LAB_002090bc;
                }
              }
              else {
                iVar2 = EC_POINT_get_affine_coordinates_GF2m();
                if (iVar2 == 0) {
                  iVar1 = 0xb8;
                  goto LAB_002090bc;
                }
              }
              iVar2 = BN_nnmod(a_00,a_01,order,local_34);
              if (iVar2 == 0) {
                iVar1 = 0xbe;
                goto LAB_0020917a;
              }
            } while (a_00->top == 0);
            iVar1 = EC_GROUP_get_mont_data(group);
            if (iVar1 == 0) {
              pBVar3 = BN_mod_inverse(a,a,order,local_34);
              if (pBVar3 != (BIGNUM *)0x0) {
LAB_002091cc:
                if ((BIGNUM *)*param_4 != (BIGNUM *)0x0) {
                  BN_clear_free((BIGNUM *)*param_4);
                }
                if ((BIGNUM *)*param_3 != (BIGNUM *)0x0) {
                  BN_clear_free((BIGNUM *)*param_3);
                }
                *param_4 = a_00;
                uVar4 = 1;
                *param_3 = a;
                goto joined_r0x00208fb8;
              }
              iVar1 = 0xda;
            }
            else {
              iVar1 = BN_set_word(a_01,2);
              if (iVar1 == 0) {
                iVar1 = 0xcb;
              }
              else {
                iVar1 = BN_mod_sub(a_01,order,a_01,order,local_34);
                if (iVar1 == 0) {
                  iVar1 = 0xcf;
                }
                else {
                  a_01->flags = a_01->flags | 4;
                  in_mont = (BN_MONT_CTX *)EC_GROUP_get_mont_data(group);
                  iVar1 = BN_mod_exp_mont_consttime(a,a,a_01,order,local_34,in_mont);
                  if (iVar1 != 0) goto LAB_002091cc;
                  iVar1 = 0xd5;
                }
              }
            }
LAB_0020917a:
            ERR_put_error(0x2a,0x67,3,"ecs_ossl.c",iVar1);
          }
          goto LAB_00208fa8;
        }
        iVar1 = 0x7f;
      }
LAB_002090bc:
      ERR_put_error(0x2a,0x67,0x10,"ecs_ossl.c",iVar1);
    }
LAB_00208fa8:
    BN_clear_free(a);
  }
  if (a_00 != (BIGNUM *)0x0) {
    BN_clear_free(a_00);
  }
  uVar4 = 0;
joined_r0x00208fb8:
  if (param_2 == (BN_CTX *)0x0) {
    BN_CTX_free(local_34);
  }
  if (order != (BIGNUM *)0x0) {
    BN_free(order);
  }
  if (r != (EC_POINT *)0x0) {
    EC_POINT_free(r);
  }
  if (a_01 != (BIGNUM *)0x0) {
    BN_clear_free(a_01);
  }
  return uVar4;
}
