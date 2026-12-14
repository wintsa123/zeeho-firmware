// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_abs_is_word、BN_is_zero、BN_get_flags、BN_CTX_start、BN_CTX_get，使用字符串 "crypto/bn/bn_gcd.c"，并访问全局量 LAB_0008e29c，根据条件分支处理。
// 名称：FUN_0008e0fc
// 地址：0x8e0fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

BIGNUM * FUN_0008e0fc(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BN_CTX *param_4,
                     undefined4 *param_5)

{
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  BIGNUM *pBVar8;
  BIGNUM *pBVar9;
  int iVar10;
  int iVar11;
  BIGNUM *a;
  BIGNUM *local_54;
  int local_48;
  BIGNUM BStack_3c;

  iVar1 = BN_abs_is_word(param_3,1);
  if ((iVar1 != 0) || (iVar1 = BN_is_zero(param_3), iVar1 != 0)) {
    if (param_5 == (undefined4 *)0x0) {
      return (BIGNUM *)0x0;
    }
    *param_5 = 1;
    return (BIGNUM *)0x0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  iVar1 = BN_get_flags(param_2,4);
  if ((iVar1 == 0) && (iVar1 = BN_get_flags(param_3,4), iVar1 == 0)) {
    BN_CTX_start(param_4);
    pBVar6 = BN_CTX_get(param_4);
    pBVar2 = BN_CTX_get(param_4);
    pBVar3 = BN_CTX_get(param_4);
    pBVar5 = BN_CTX_get(param_4);
    pBVar7 = BN_CTX_get(param_4);
    pBVar4 = BN_CTX_get(param_4);
    pBVar8 = BN_CTX_get(param_4);
    if (pBVar8 == (BIGNUM *)0x0) {
      local_54 = (BIGNUM *)0x0;
LAB_0008e29c:
      if (param_1 != (BIGNUM *)0x0) goto LAB_0008e2a4;
    }
    else {
      if (param_1 != (BIGNUM *)0x0) {
        BN_set_word(pBVar3,1);
        BN_set_word(pBVar4,0);
        pBVar9 = BN_copy(pBVar2,param_2);
        if ((pBVar9 == (BIGNUM *)0x0) || (pBVar9 = BN_copy(pBVar6,param_3), pBVar9 == (BIGNUM *)0x0)
           ) goto LAB_0008e2a4;
        local_54 = param_1;
LAB_0008e350:
        pBVar6->neg = 0;
        if (((pBVar2->neg == 0) && (iVar1 = BN_ucmp(pBVar2,pBVar6), iVar1 < 0)) ||
           (iVar1 = BN_nnmod(pBVar2,pBVar2,pBVar6,param_4), iVar1 != 0)) {
          iVar1 = BN_is_odd(param_3);
          if ((iVar1 == 0) || (iVar1 = BN_num_bits(param_3), 0x800 < iVar1)) {
            iVar1 = -1;
            pBVar9 = pBVar6;
            while( true ) {
              a = pBVar3;
              pBVar6 = pBVar9;
              iVar10 = BN_is_zero(pBVar2);
              if (iVar10 != 0) break;
              iVar10 = BN_num_bits(pBVar6);
              iVar11 = BN_num_bits(pBVar2);
              if (iVar10 == iVar11) {
LAB_0008e4a8:
                iVar10 = BN_set_word(pBVar5,1);
                if ((iVar10 == 0) || (iVar10 = BN_sub(pBVar7,pBVar6,pBVar2), iVar10 == 0))
                goto LAB_0008e29c;
              }
              else {
                iVar10 = BN_num_bits(pBVar6);
                iVar11 = BN_num_bits(pBVar2);
                if (iVar10 == iVar11 + 1) {
                  iVar10 = BN_lshift1(pBVar8,pBVar2);
                  if (iVar10 == 0) goto LAB_0008e29c;
                  iVar10 = BN_ucmp(pBVar6,pBVar8);
                  if (iVar10 < 0) goto LAB_0008e4a8;
                  iVar10 = BN_sub(pBVar7,pBVar6,pBVar8);
                  if ((iVar10 == 0) || (iVar10 = BN_add(pBVar5,pBVar8,pBVar2), iVar10 == 0))
                  goto LAB_0008e29c;
                  iVar10 = BN_ucmp(pBVar6,pBVar5);
                  if (iVar10 < 0) {
                    iVar10 = BN_set_word(pBVar5,2);
                  }
                  else {
                    iVar10 = BN_set_word(pBVar5,3);
                    if (iVar10 == 0) goto LAB_0008e29c;
                    iVar10 = BN_sub(pBVar7,pBVar7,pBVar2);
                  }
                }
                else {
                  iVar10 = BN_div(pBVar5,pBVar7,pBVar6,pBVar2,param_4);
                }
                if (iVar10 == 0) goto LAB_0008e29c;
              }
              iVar10 = BN_is_one(pBVar5);
              if (iVar10 == 0) {
                iVar10 = BN_is_word(pBVar5,2);
                if (iVar10 == 0) {
                  iVar10 = BN_is_word(pBVar5,4);
                  if (iVar10 == 0) {
                    if (pBVar5->top == 1) {
                      pBVar3 = BN_copy(pBVar6,a);
                      if (pBVar3 == (BIGNUM *)0x0) goto LAB_0008e29c;
                      iVar10 = BN_mul_word(pBVar6,*pBVar5->d);
                    }
                    else {
                      iVar10 = BN_mul(pBVar6,pBVar5,a,param_4);
                    }
                  }
                  else {
                    iVar10 = BN_lshift(pBVar6,a,2);
                  }
                }
                else {
                  iVar10 = BN_lshift1(pBVar6,a);
                }
                if (iVar10 == 0) goto LAB_0008e29c;
                iVar10 = BN_add(pBVar6,pBVar6,pBVar4);
              }
              else {
                iVar10 = BN_add(pBVar6,a,pBVar4);
              }
              if (iVar10 == 0) goto LAB_0008e29c;
              iVar1 = -iVar1;
              pBVar9 = pBVar2;
              pBVar2 = pBVar7;
              pBVar3 = pBVar6;
              pBVar7 = pBVar4;
              pBVar4 = a;
            }
            if (iVar1 == -1) {
LAB_0008e6d6:
              iVar1 = BN_sub(pBVar4,param_3,pBVar4);
              if (iVar1 == 0) goto LAB_0008e29c;
            }
            iVar1 = BN_is_one(pBVar6);
            if (iVar1 == 0) {
              if (param_5 != (undefined4 *)0x0) {
                *param_5 = 1;
              }
            }
            else {
              if ((pBVar4->neg == 0) && (iVar1 = BN_ucmp(pBVar4,param_3), iVar1 < 0)) {
                pBVar2 = BN_copy(local_54,pBVar4);
              }
              else {
                pBVar2 = (BIGNUM *)BN_nnmod(local_54,pBVar4,param_3,param_4);
              }
joined_r0x0008e29a:
              if (pBVar2 != (BIGNUM *)0x0) goto LAB_0008e2a8;
            }
          }
          else {
            do {
              iVar1 = BN_is_zero(pBVar2);
              if (iVar1 != 0) goto LAB_0008e6d6;
              iVar1 = 0;
              while (iVar10 = BN_is_bit_set(pBVar2,iVar1), iVar10 == 0) {
                iVar10 = BN_is_odd(pBVar3);
                iVar1 = iVar1 + 1;
                if (((iVar10 != 0) && (iVar10 = BN_uadd(pBVar3,pBVar3,param_3), iVar10 == 0)) ||
                   (iVar10 = BN_rshift1(pBVar3,pBVar3), iVar10 == 0)) goto LAB_0008e29c;
              }
              iVar10 = 0;
              if (iVar1 != 0) {
                iVar1 = BN_rshift(pBVar2,pBVar2,iVar1);
                goto joined_r0x0008e702;
              }
              while (iVar1 = BN_is_bit_set(pBVar6,iVar10), iVar1 == 0) {
                iVar1 = BN_is_odd(pBVar4);
                iVar10 = iVar10 + 1;
                if ((iVar1 != 0) && (iVar1 = BN_uadd(pBVar4,pBVar4,param_3), iVar1 == 0))
                goto LAB_0008e29c;
                iVar1 = BN_rshift1(pBVar4,pBVar4);
joined_r0x0008e702:
                if (iVar1 == 0) goto LAB_0008e29c;
              }
              if ((iVar10 != 0) && (iVar1 = BN_rshift(pBVar6,pBVar6,iVar10), iVar1 == 0)) break;
              iVar1 = BN_ucmp(pBVar2,pBVar6);
              if (iVar1 < 0) {
                iVar1 = BN_uadd(pBVar4,pBVar4,pBVar3);
                if (iVar1 == 0) break;
                iVar1 = BN_usub(pBVar6,pBVar6,pBVar2);
              }
              else {
                iVar1 = BN_uadd(pBVar3,pBVar3,pBVar4);
                if (iVar1 == 0) break;
                iVar1 = BN_usub(pBVar2,pBVar2,pBVar6);
              }
            } while (iVar1 != 0);
          }
        }
        goto LAB_0008e29c;
      }
      local_54 = BN_new();
      if (local_54 != (BIGNUM *)0x0) {
        BN_set_word(pBVar3,1);
        BN_set_word(pBVar4,0);
        pBVar9 = BN_copy(pBVar2,param_2);
        if ((pBVar9 != (BIGNUM *)0x0) && (pBVar9 = BN_copy(pBVar6,param_3), pBVar9 != (BIGNUM *)0x0)
           ) goto LAB_0008e350;
      }
    }
LAB_0008e432:
    pBVar2 = local_54;
    local_54 = (BIGNUM *)0x0;
    BN_free(pBVar2);
  }
  else {
    BN_CTX_start(param_4);
    pBVar2 = BN_CTX_get(param_4);
    pBVar3 = BN_CTX_get(param_4);
    pBVar4 = BN_CTX_get(param_4);
    pBVar5 = BN_CTX_get(param_4);
    pBVar6 = BN_CTX_get(param_4);
    pBVar7 = BN_CTX_get(param_4);
    local_54 = BN_CTX_get(param_4);
    if (local_54 == (BIGNUM *)0x0) goto LAB_0008e29c;
    if (param_1 == (BIGNUM *)0x0) {
      local_54 = BN_new();
      if (local_54 != (BIGNUM *)0x0) {
        BN_set_word(pBVar4,1);
        BN_set_word(pBVar7,0);
        pBVar8 = BN_copy(pBVar3,param_2);
        if ((pBVar8 != (BIGNUM *)0x0) && (pBVar8 = BN_copy(pBVar2,param_3), pBVar8 != (BIGNUM *)0x0)
           ) goto LAB_0008e1bc;
      }
      goto LAB_0008e432;
    }
    BN_set_word(pBVar4,1);
    BN_set_word(pBVar7,0);
    pBVar8 = BN_copy(pBVar3,param_2);
    if ((pBVar8 != (BIGNUM *)0x0) && (pBVar8 = BN_copy(pBVar2,param_3), pBVar8 != (BIGNUM *)0x0)) {
      local_54 = param_1;
LAB_0008e1bc:
      pBVar2->neg = 0;
      if ((pBVar3->neg != 0) || (iVar1 = BN_ucmp(pBVar3,pBVar2), -1 < iVar1)) {
        FUN_00090344(&BStack_3c);
        BN_with_flags(&BStack_3c,pBVar3,4);
        iVar1 = BN_nnmod(pBVar3,&BStack_3c,pBVar2,param_4);
        if (iVar1 == 0) goto LAB_0008e29c;
      }
      local_48 = -1;
      while( true ) {
        pBVar9 = pBVar7;
        pBVar8 = pBVar2;
        iVar1 = BN_is_zero(pBVar3);
        if (iVar1 != 0) break;
        FUN_00090344(&BStack_3c);
        BN_with_flags(&BStack_3c,pBVar8,4);
        local_48 = -local_48;
        iVar1 = BN_div(pBVar5,pBVar6,&BStack_3c,pBVar3,param_4);
        if ((iVar1 == 0) || (iVar1 = BN_mul(pBVar8,pBVar5,pBVar4,param_4), iVar1 == 0))
        goto LAB_0008e29c;
        iVar1 = BN_add(pBVar8,pBVar8,pBVar9);
        pBVar2 = pBVar3;
        pBVar3 = pBVar6;
        pBVar7 = pBVar4;
        pBVar4 = pBVar8;
        pBVar6 = pBVar9;
        if (iVar1 == 0) goto LAB_0008e29c;
      }
      if ((local_48 != -1) || (iVar1 = BN_sub(pBVar9,param_3,pBVar9), iVar1 != 0)) {
        iVar1 = BN_is_one(pBVar8);
        if (iVar1 != 0) {
          if ((pBVar9->neg == 0) && (iVar1 = BN_ucmp(pBVar9,param_3), iVar1 < 0)) {
            pBVar2 = BN_copy(local_54,pBVar9);
          }
          else {
            pBVar2 = (BIGNUM *)BN_nnmod(local_54,pBVar9,param_3,param_4);
          }
          goto joined_r0x0008e29a;
        }
        ERR_put_error(3,0x8b,0x6c,"crypto/bn/bn_gcd.c",0x265);
      }
      goto LAB_0008e29c;
    }
LAB_0008e2a4:
    local_54 = (BIGNUM *)0x0;
  }
LAB_0008e2a8:
  BN_CTX_end(param_4);
  return local_54;
}
