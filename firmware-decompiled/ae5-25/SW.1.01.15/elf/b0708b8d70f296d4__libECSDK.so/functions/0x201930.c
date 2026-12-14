// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_CTX_start、BN_CTX_get、bn_expand2、BN_GF2m_mod_arr、BN_set_word，操作全局量 LAB_002019a4、LAB_00201b0e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00201930
// 地址：0x201930
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00201930(EC_GROUP *param_1,EC_POINT *param_2,int *param_3,int param_4,BN_CTX *param_5)

{
  BIGNUM *pBVar1;
  BIGNUM *a;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  uint uVar6;
  BIGNUM *pBVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  BIGNUM *a_00;
  uint uVar11;
  uint local_44;
  int local_34;
  int local_30;

  BN_CTX_start(param_5);
  pBVar1 = BN_CTX_get(param_5);
  a = BN_CTX_get(param_5);
  if (a != (BIGNUM *)0x0) {
    iVar9 = *(int *)(param_1 + 0x4c);
    a_00 = (BIGNUM *)(param_2 + 4);
    if (pBVar1->dmax < iVar9) {
      pBVar7 = bn_expand2(pBVar1,iVar9);
      if (pBVar7 == (BIGNUM *)0x0) goto LAB_002019a4;
      iVar8 = a->dmax;
    }
    else {
      iVar8 = a->dmax;
    }
    if (iVar8 < iVar9) {
      pBVar7 = bn_expand2(a,iVar9);
      if (pBVar7 == (BIGNUM *)0x0) goto LAB_002019a4;
      iVar8 = *(int *)(param_2 + 0xc);
    }
    else {
      iVar8 = *(int *)(param_2 + 0xc);
    }
    pBVar7 = a_00;
    if (iVar8 < iVar9) {
      pBVar7 = bn_expand2(a_00,iVar9);
    }
    if ((pBVar7 != (BIGNUM *)0x0) &&
       ((pBVar7 = (BIGNUM *)(param_2 + 0x18), iVar9 <= *(int *)(param_2 + 0x20) ||
        (pBVar2 = bn_expand2(pBVar7,iVar9), pBVar2 != (BIGNUM *)0x0)))) {
      pBVar2 = (BIGNUM *)(param_4 + 4);
      iVar8 = BN_GF2m_mod_arr(pBVar1,pBVar2,param_1 + 0x5c);
      if ((iVar8 != 0) &&
         (((iVar8 = BN_set_word(a,1), iVar8 != 0 &&
           (iVar8 = (**(code **)(*(int *)param_1 + 0x88))(param_1,pBVar7,pBVar1,param_5), iVar8 != 0
           )) && (iVar8 = (**(code **)(*(int *)param_1 + 0x88))(param_1,a_00,pBVar7,param_5),
                 iVar8 != 0)))) {
        iVar8 = BN_GF2m_add(a_00,a_00,param_1 + 0x88);
        if (iVar8 != 0) {
          iVar8 = *param_3;
          local_34 = param_3[1] + -1;
          uVar6 = *(uint *)(iVar8 + local_34 * 4);
          if ((int)uVar6 < 0) {
            local_44 = 0x40000000;
          }
          else {
            local_44 = 0x80000000;
            while ((uVar6 & local_44 >> 1) == 0) {
              local_44 = local_44 >> 1;
            }
            local_44 = local_44 >> 2;
            if (local_44 == 0) {
              local_34 = param_3[1] + -2;
              local_44 = 0x80000000;
            }
          }
          if (-1 < local_34) {
            local_30 = local_34 << 2;
            while( true ) {
              uVar6 = *(uint *)(iVar8 + local_30);
              do {
                uVar11 = uVar6 & local_44;
                BN_consttime_swap(uVar11,pBVar1,a_00,iVar9);
                BN_consttime_swap(uVar11,a,pBVar7,iVar9);
                BN_CTX_start(param_5);
                pBVar3 = BN_CTX_get(param_5);
                pBVar4 = BN_CTX_get(param_5);
                if ((((pBVar4 == (BIGNUM *)0x0) ||
                     (pBVar5 = BN_copy(pBVar3,pBVar2), pBVar5 == (BIGNUM *)0x0)) ||
                    ((iVar8 = (**(code **)(*(int *)param_1 + 0x84))(param_1,a_00,a_00,a,param_5),
                     iVar8 == 0 ||
                     ((iVar8 = (**(code **)(*(int *)param_1 + 0x84))
                                         (param_1,pBVar7,pBVar7,pBVar1,param_5), iVar8 == 0 ||
                      (iVar8 = (**(code **)(*(int *)param_1 + 0x84))
                                         (param_1,pBVar4,a_00,pBVar7,param_5), iVar8 == 0)))))) ||
                   ((iVar8 = BN_GF2m_add(pBVar7,pBVar7,a_00), iVar8 == 0 ||
                    (((iVar8 = (**(code **)(*(int *)param_1 + 0x88))(param_1,pBVar7,pBVar7,param_5),
                      iVar8 == 0 ||
                      (iVar8 = (**(code **)(*(int *)param_1 + 0x84))
                                         (param_1,a_00,pBVar7,pBVar3,param_5), iVar8 == 0)) ||
                     (iVar8 = BN_GF2m_add(a_00,a_00,pBVar4), iVar8 == 0)))))) goto LAB_00201b0e;
                BN_CTX_end(param_5);
                BN_CTX_start(param_5);
                pBVar3 = BN_CTX_get(param_5);
                if ((((pBVar3 == (BIGNUM *)0x0) ||
                     (iVar8 = (**(code **)(*(int *)param_1 + 0x88))(param_1,pBVar1,pBVar1,param_5),
                     iVar8 == 0)) ||
                    (((iVar8 = (**(code **)(*(int *)param_1 + 0x88))(param_1,pBVar3,a,param_5),
                      iVar8 == 0 ||
                      ((iVar8 = (**(code **)(*(int *)param_1 + 0x84))
                                          (param_1,a,pBVar1,pBVar3,param_5), iVar8 == 0 ||
                       (iVar8 = (**(code **)(*(int *)param_1 + 0x88))(param_1,pBVar1,pBVar1,param_5)
                       , iVar8 == 0)))) ||
                     (iVar8 = (**(code **)(*(int *)param_1 + 0x88))(param_1,pBVar3,pBVar3,param_5),
                     iVar8 == 0)))) ||
                   ((iVar8 = (**(code **)(*(int *)param_1 + 0x84))
                                       (param_1,pBVar3,param_1 + 0x88,pBVar3,param_5), iVar8 == 0 ||
                    (iVar8 = BN_GF2m_add(pBVar1,pBVar1,pBVar3), iVar8 == 0)))) goto LAB_00201b0e;
                BN_CTX_end(param_5);
                BN_consttime_swap(uVar11,pBVar1,a_00,iVar9);
                BN_consttime_swap(uVar11,a,pBVar7,iVar9);
                local_44 = local_44 >> 1;
              } while (local_44 != 0);
              local_30 = local_30 + -4;
              if (local_34 == 0) break;
              iVar8 = *param_3;
              local_44 = 0x80000000;
              local_34 = local_34 + -1;
            }
          }
          if (a->top == 0) {
            BN_set_word(a_00,0);
            BN_set_word(pBVar7,0);
            iVar9 = EC_POINT_set_to_infinity(param_1,param_2);
            if (iVar9 != 0) goto LAB_00201cbc;
          }
          else {
            param_4 = param_4 + 0x18;
            if (*(int *)(param_2 + 0x1c) == 0) {
              pBVar1 = BN_copy(a_00,pBVar2);
              if ((pBVar1 == (BIGNUM *)0x0) ||
                 (iVar9 = BN_GF2m_add(pBVar7,pBVar2,param_4), iVar9 == 0)) goto LAB_002019a4;
            }
            else {
              BN_CTX_start(param_5);
              pBVar3 = BN_CTX_get(param_5);
              pBVar4 = BN_CTX_get(param_5);
              pBVar5 = BN_CTX_get(param_5);
              if ((((((pBVar5 == (BIGNUM *)0x0) || (iVar9 = BN_set_word(pBVar5,1), iVar9 == 0)) ||
                    (iVar9 = (**(code **)(*(int *)param_1 + 0x84))(param_1,pBVar3,a,pBVar7,param_5),
                    iVar9 == 0)) ||
                   ((iVar9 = (**(code **)(*(int *)param_1 + 0x84))(param_1,a,a,pBVar2,param_5),
                    iVar9 == 0 || (iVar9 = BN_GF2m_add(a,a,pBVar1), iVar9 == 0)))) ||
                  ((iVar9 = (**(code **)(*(int *)param_1 + 0x84))
                                      (param_1,pBVar7,pBVar7,pBVar2,param_5), iVar9 == 0 ||
                   ((iVar9 = (**(code **)(*(int *)param_1 + 0x84))
                                       (param_1,pBVar1,pBVar7,pBVar1,param_5), iVar9 == 0 ||
                    (iVar9 = BN_GF2m_add(pBVar7,pBVar7,a_00), iVar9 == 0)))))) ||
                 (((iVar9 = (**(code **)(*(int *)param_1 + 0x84))(param_1,pBVar7,pBVar7,a,param_5),
                   iVar9 == 0 ||
                   (((((iVar9 = (**(code **)(*(int *)param_1 + 0x88))(param_1,pBVar4,pBVar2,param_5)
                       , iVar9 == 0 || (iVar9 = BN_GF2m_add(pBVar4,pBVar4,param_4), iVar9 == 0)) ||
                      (iVar9 = (**(code **)(*(int *)param_1 + 0x84))
                                         (param_1,pBVar4,pBVar4,pBVar3,param_5), iVar9 == 0)) ||
                     (((iVar9 = BN_GF2m_add(pBVar4,pBVar4,pBVar7), iVar9 == 0 ||
                       (iVar9 = (**(code **)(*(int *)param_1 + 0x84))
                                          (param_1,pBVar3,pBVar3,pBVar2,param_5), iVar9 == 0)) ||
                      ((iVar9 = (**(code **)(*(int *)param_1 + 0x8c))
                                          (param_1,pBVar3,pBVar5,pBVar3,param_5), iVar9 == 0 ||
                       ((iVar9 = (**(code **)(*(int *)param_1 + 0x84))
                                           (param_1,pBVar4,pBVar3,pBVar4,param_5), iVar9 == 0 ||
                        (iVar9 = (**(code **)(*(int *)param_1 + 0x84))
                                           (param_1,a_00,pBVar1,pBVar3,param_5), iVar9 == 0))))))))
                    || (iVar9 = BN_GF2m_add(pBVar7,a_00,pBVar2), iVar9 == 0)))) ||
                  ((iVar9 = (**(code **)(*(int *)param_1 + 0x84))
                                      (param_1,pBVar7,pBVar7,pBVar4,param_5), iVar9 == 0 ||
                   (iVar9 = BN_GF2m_add(pBVar7,pBVar7,param_4), iVar9 == 0)))))) {
LAB_00201b0e:
                uVar10 = 0;
                BN_CTX_end(param_5);
                goto LAB_002019a6;
              }
              BN_CTX_end(param_5);
            }
            iVar9 = BN_set_word((BIGNUM *)(param_2 + 0x2c),1);
            if (iVar9 != 0) {
              *(undefined4 *)(param_2 + 0x40) = 1;
LAB_00201cbc:
              BN_set_negative(a_00,0);
              uVar10 = 1;
              BN_set_negative(pBVar7,0);
              goto LAB_002019a6;
            }
          }
        }
      }
    }
  }
LAB_002019a4:
  uVar10 = 0;
LAB_002019a6:
  BN_CTX_end(param_5);
  return uVar10;
}
