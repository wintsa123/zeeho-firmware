// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_CTX_new、BN_CTX_start、EC_POINT_new、EC_POINT_copy、BN_CTX_get，操作全局量 LAB_001ff642、LAB_001ff644，根据条件分支处理，包含循环遍历。
// 名称：FUN_001ff3e0
// 地址：0x1ff3e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001ff3e0(EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,EC_POINT *param_4,BN_CTX *param_5)

{
  EC_POINT *dst;
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *pBVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  BN_CTX *c;
  uint local_50;
  EC_POINT *local_4c;
  EC_POINT *local_48;
  EC_POINT *local_44;
  EC_POINT *local_40;
  EC_POINT *local_3c;
  EC_POINT *local_38;
  int local_34;
  uint local_30;

  c = (BN_CTX *)0x0;
  if ((param_5 == (BN_CTX *)0x0) && (param_5 = BN_CTX_new(), c = param_5, param_5 == (BN_CTX *)0x0))
  {
    return 0;
  }
  BN_CTX_start(param_5);
  dst = EC_POINT_new(param_1);
  if (dst != (EC_POINT *)0x0) {
    if (param_4 == (EC_POINT *)0x0) {
      iVar1 = EC_POINT_copy(dst,*(EC_POINT **)(param_1 + 4));
    }
    else {
      iVar1 = EC_POINT_copy(dst,param_4);
    }
    if (iVar1 != 0) {
      *(uint *)(dst + 0x14) = *(uint *)(dst + 0x14) | 4;
      *(uint *)(dst + 0x28) = *(uint *)(dst + 0x28) | 4;
      *(uint *)(dst + 0x3c) = *(uint *)(dst + 0x3c) | 4;
      pBVar2 = BN_CTX_get(param_5);
      a = BN_CTX_get(param_5);
      a_00 = BN_CTX_get(param_5);
      if ((a_00 != (BIGNUM *)0x0) &&
         (iVar1 = BN_mul(pBVar2,(BIGNUM *)(param_1 + 8),(BIGNUM *)(param_1 + 0x1c),param_5),
         iVar1 != 0)) {
        iVar1 = BN_num_bits(pBVar2);
        iVar5 = pBVar2->top;
        if (((iVar5 + 1 < a_00->dmax) ||
            (pBVar3 = bn_expand2(a_00,iVar5 + 2), pBVar3 != (BIGNUM *)0x0)) &&
           (((iVar5 + 1 < a->dmax || (pBVar3 = bn_expand2(a,iVar5 + 2), pBVar3 != (BIGNUM *)0x0)) &&
            (pBVar3 = BN_copy(a_00,param_3), pBVar3 != (BIGNUM *)0x0)))) {
          a_00->flags = a_00->flags | 4;
          iVar4 = BN_num_bits(a_00);
          if ((((iVar4 <= iVar1) && (a_00->neg == 0)) ||
              (iVar4 = BN_nnmod(a_00,a_00,pBVar2,param_5), iVar4 != 0)) &&
             (iVar4 = BN_add(a,a_00,pBVar2), iVar4 != 0)) {
            a->flags = a->flags | 4;
            iVar4 = BN_add(a_00,a,pBVar2);
            if (iVar4 != 0) {
              iVar4 = BN_is_bit_set(a,iVar1);
              BN_consttime_swap(iVar4,a_00,a,iVar5 + 2);
              iVar5 = *(int *)(param_1 + 0x4c);
              if ((((iVar5 <= *(int *)(dst + 0xc)) ||
                   (pBVar2 = bn_expand2((BIGNUM *)(dst + 4),iVar5), pBVar2 != (BIGNUM *)0x0)) &&
                  ((iVar5 <= *(int *)(dst + 0x20) ||
                   (pBVar2 = bn_expand2((BIGNUM *)(dst + 0x18),iVar5), pBVar2 != (BIGNUM *)0x0))))
                 && (((iVar5 <= *(int *)(dst + 0x34) ||
                      (pBVar2 = bn_expand2((BIGNUM *)(dst + 0x2c),iVar5), pBVar2 != (BIGNUM *)0x0))
                     && (((iVar5 <= *(int *)(param_2 + 0xc) ||
                          (pBVar2 = bn_expand2((BIGNUM *)(param_2 + 4),iVar5),
                          pBVar2 != (BIGNUM *)0x0)) &&
                         ((((iVar5 <= *(int *)(param_2 + 0x20) ||
                            (pBVar2 = bn_expand2((BIGNUM *)(param_2 + 0x18),iVar5),
                            pBVar2 != (BIGNUM *)0x0)) &&
                           ((iVar5 <= *(int *)(param_2 + 0x34) ||
                            (pBVar2 = bn_expand2((BIGNUM *)(param_2 + 0x2c),iVar5),
                            pBVar2 != (BIGNUM *)0x0)))) &&
                          (iVar4 = EC_POINT_copy(param_2,dst), iVar4 != 0)))))))) {
                *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | 4;
                *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 4;
                *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) | 4;
                iVar4 = EC_POINT_dbl(param_1,dst,dst,param_5);
                if (iVar4 != 0) {
                  if (iVar1 + -1 < 0) {
                    local_50 = 0;
                  }
                  else {
                    local_30 = 0;
                    local_34 = iVar1 + -1;
                    do {
                      local_38 = param_2 + 0x2c;
                      local_3c = dst + 0x2c;
                      local_40 = param_2 + 0x18;
                      local_44 = dst + 0x18;
                      local_48 = param_2 + 4;
                      local_4c = dst + 4;
                      iVar4 = local_34 + -1;
                      local_50 = BN_is_bit_set(a_00,local_34);
                      local_30 = local_30 ^ local_50;
                      BN_consttime_swap(local_30,local_48,local_4c,iVar5);
                      BN_consttime_swap(local_30,local_40,local_44,iVar5);
                      BN_consttime_swap(local_30,local_38,local_3c,iVar5);
                      local_30 = (*(uint *)(param_2 + 0x40) ^ *(uint *)(dst + 0x40)) & local_30;
                      *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) ^ local_30;
                      *(uint *)(dst + 0x40) = *(uint *)(dst + 0x40) ^ local_30;
                      iVar1 = EC_POINT_add(param_1,dst,param_2,dst,param_5);
                      if ((iVar1 == 0) ||
                         (iVar1 = EC_POINT_dbl(param_1,param_2,param_2,param_5), iVar1 == 0))
                      goto LAB_001ff642;
                      local_34 = iVar4;
                      local_30 = local_50;
                    } while (iVar4 != -1);
                  }
                  local_38 = param_2 + 0x2c;
                  local_3c = dst + 0x2c;
                  local_40 = param_2 + 0x18;
                  local_44 = dst + 0x18;
                  local_48 = param_2 + 4;
                  local_4c = dst + 4;
                  uVar6 = 1;
                  BN_consttime_swap(local_50,local_48,local_4c,iVar5);
                  BN_consttime_swap(local_50,local_40,local_44,iVar5);
                  BN_consttime_swap(local_50,local_38,local_3c,iVar5);
                  local_50 = (*(uint *)(dst + 0x40) ^ *(uint *)(param_2 + 0x40)) & local_50;
                  *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) ^ local_50;
                  *(uint *)(dst + 0x40) = *(uint *)(dst + 0x40) ^ local_50;
                  goto LAB_001ff644;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ff642:
  uVar6 = 0;
LAB_001ff644:
  EC_POINT_clear_free(dst);
  BN_CTX_end(param_5);
  BN_CTX_free(c);
  return uVar6;
}
