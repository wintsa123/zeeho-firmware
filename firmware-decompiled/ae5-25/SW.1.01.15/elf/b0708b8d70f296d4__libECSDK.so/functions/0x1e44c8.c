// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 sk_num、sk_value、X509_get_issuer_name、X509_NAME_cmp、X509_cmp_time，使用字符串 "x509_vfy.c"，并访问全局量 LAB_001e4500，根据条件分支处理。
// 名称：FUN_001e44c8
// 地址：0x1e44c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001e44c8(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 uint *param_5,uint *param_6,_STACK *param_7)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  X509_NAME *pXVar4;
  uint uVar5;
  X509_NAME *pXVar6;
  undefined4 *puVar7;
  _STACK *p_Var8;
  int *piVar9;
  GENERAL_NAME *a;
  GENERAL_NAME *b;
  int iVar10;
  X509 *a_00;
  uint uVar11;
  int iVar12;
  time_t *ptVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int *local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  X509 *local_68;
  X509 *local_64;
  uint local_48;
  int local_30;
  int local_2c [2];

  iVar14 = 0;
  a_00 = *(X509 **)(param_1 + 0x68);
  local_70 = *param_5;
  local_68 = (X509 *)0x0;
  local_6c = 0;
  local_78 = (int *)0x0;
  iVar2 = sk_num(param_7);
  if (0 < iVar2) {
LAB_001e4500:
    piVar3 = sk_value(param_7,iVar14);
    uVar11 = piVar3[7];
    if ((uVar11 & 2) == 0) {
      local_74 = *param_6;
      if (-1 < *(int *)(*(int *)(param_1 + 0x14) + 0xc) << 0x13) {
        if ((uVar11 & 0x60) == 0) goto LAB_001e452c;
        goto LAB_001e4748;
      }
      if ((int)(uVar11 << 0x19) < 0) {
        if ((piVar3[8] & ~local_74) != 0) goto LAB_001e452c;
        goto LAB_001e4748;
      }
      if (piVar3[10] != 0) goto LAB_001e4748;
LAB_001e452c:
      pXVar4 = X509_get_issuer_name(a_00);
      iVar2 = X509_NAME_cmp(pXVar4,*(X509_NAME **)(*piVar3 + 8));
      if (iVar2 == 0) {
        uVar11 = 0x120;
        uVar5 = 0x20;
      }
      else {
        if (-1 < piVar3[7] << 0x1a) goto LAB_001e4748;
        uVar5 = 0;
        uVar11 = 0x100;
      }
      if ((piVar3[4] & 0x200U) != 0) {
        uVar11 = uVar5;
      }
      ptVar13 = (time_t *)0x0;
      if ((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 2) != 0) {
        ptVar13 = (time_t *)(*(int *)(param_1 + 0x14) + 4);
      }
      iVar2 = X509_cmp_time(*(ASN1_TIME **)(*piVar3 + 0xc),ptVar13);
      iVar12 = *piVar3;
      if (iVar2 < 0) {
        if (*(ASN1_TIME **)(iVar12 + 0x10) != (ASN1_TIME *)0x0) {
          iVar2 = X509_cmp_time(*(ASN1_TIME **)(iVar12 + 0x10),ptVar13);
          iVar12 = *piVar3;
          if ((iVar2 == 0) || ((iVar2 < 0 && (-1 < *(int *)(param_1 + 0x74) << 0x1e))))
          goto LAB_001e4578;
        }
        uVar11 = uVar11 | 0x40;
      }
LAB_001e4578:
      iVar15 = *(int *)(param_1 + 0x60);
      pXVar4 = *(X509_NAME **)(iVar12 + 8);
      iVar2 = sk_num(*(_STACK **)(param_1 + 0x54));
      iVar2 = iVar2 + -1;
      if (iVar15 != iVar2) {
        iVar2 = iVar15 + 1;
      }
      local_64 = sk_value(*(_STACK **)(param_1 + 0x54),iVar2);
      iVar12 = X509_check_akid(local_64,(AUTHORITY_KEYID *)piVar3[5]);
      if ((iVar12 == 0) && ((uVar11 & 0x20) != 0)) {
        uVar11 = uVar11 | 0x1c;
      }
      else {
        iVar2 = iVar2 + 1;
        do {
          iVar12 = sk_num(*(_STACK **)(param_1 + 0x54));
          iVar15 = iVar2 + 1;
          if (iVar12 <= iVar2) {
            iVar2 = 0;
            if (-1 < *(int *)(*(int *)(param_1 + 0x14) + 0xc) << 0x13) goto LAB_001e4748;
            goto LAB_001e48ae;
          }
          local_64 = sk_value(*(_STACK **)(param_1 + 0x54),iVar2);
          pXVar6 = X509_get_subject_name(local_64);
          iVar12 = X509_NAME_cmp(pXVar6,pXVar4);
          iVar2 = iVar15;
        } while ((iVar12 != 0) ||
                (iVar12 = X509_check_akid(local_64,(AUTHORITY_KEYID *)piVar3[5]), iVar12 != 0));
        uVar11 = uVar11 | 0xc;
      }
      goto LAB_001e45f0;
    }
    goto LAB_001e4748;
  }
LAB_001e4754:
  if (local_78 == (int *)0x0) {
    return;
  }
  if ((X509_CRL *)*param_2 != (X509_CRL *)0x0) {
    X509_CRL_free((X509_CRL *)*param_2);
  }
  *param_2 = local_78;
  *param_4 = local_68;
  *param_5 = local_70;
  *param_6 = local_6c;
  CRYPTO_add_lock(local_78 + 3,1,6,"x509_vfy.c",0x483);
  if ((X509_CRL *)*param_3 != (X509_CRL *)0x0) {
    X509_CRL_free((X509_CRL *)*param_3);
    *param_3 = 0;
  }
  if (-1 < *(int *)(*(int *)(param_1 + 0x14) + 0xc) << 0x12) {
    return;
  }
  if (-1 < (int)((*(uint *)(*(int *)(param_1 + 0x68) + 0x28) | local_78[4]) << 0x13)) {
    return;
  }
  iVar2 = 0;
  do {
    iVar14 = sk_num(param_7);
    iVar12 = iVar2 + 1;
    if (iVar14 <= iVar2) {
      *param_3 = 0;
      return;
    }
    piVar3 = sk_value(param_7,iVar2);
    iVar2 = iVar12;
  } while (((piVar3[10] == 0) || (local_78[9] == 0)) ||
          ((iVar14 = X509_NAME_cmp(*(X509_NAME **)(*local_78 + 8),*(X509_NAME **)(*piVar3 + 8)),
           iVar14 != 0 ||
           ((((iVar14 = FUN_001e3ff0(piVar3,local_78,0x5a), iVar14 == 0 ||
              (iVar14 = FUN_001e3ff0(piVar3,local_78,0x302), iVar14 == 0)) ||
             (iVar14 = ASN1_INTEGER_cmp((ASN1_INTEGER *)piVar3[10],(ASN1_INTEGER *)local_78[9]),
             0 < iVar14)) ||
            (iVar14 = ASN1_INTEGER_cmp((ASN1_INTEGER *)piVar3[9],(ASN1_INTEGER *)local_78[9]),
            iVar14 < 1))))));
  if ((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 2) == 0) {
    ptVar13 = (time_t *)0x0;
  }
  else {
    ptVar13 = (time_t *)(*(int *)(param_1 + 0x14) + 4);
  }
  iVar2 = X509_cmp_time(*(ASN1_TIME **)(*piVar3 + 0xc),ptVar13);
  if (iVar2 < 0) {
    if (*(ASN1_TIME **)(*piVar3 + 0x10) != (ASN1_TIME *)0x0) {
      iVar2 = X509_cmp_time(*(ASN1_TIME **)(*piVar3 + 0x10),ptVar13);
      if ((iVar2 == 0) || ((iVar2 < 0 && (-1 < *(int *)(param_1 + 0x74) << 0x1e))))
      goto LAB_001e4858;
    }
    *param_5 = *param_5 | 2;
  }
LAB_001e4858:
  CRYPTO_add_lock(piVar3 + 3,1,6,"x509_vfy.c",0x4e7);
  *param_3 = piVar3;
  return;
  while( true ) {
    local_64 = sk_value(*(_STACK **)(param_1 + 0xc),iVar2);
    pXVar6 = X509_get_subject_name(local_64);
    iVar12 = X509_NAME_cmp(pXVar6,pXVar4);
    iVar2 = iVar15;
    if ((iVar12 == 0) &&
       (iVar12 = X509_check_akid(local_64,(AUTHORITY_KEYID *)piVar3[5]), iVar12 == 0)) break;
LAB_001e48ae:
    iVar12 = sk_num(*(_STACK **)(param_1 + 0xc));
    iVar15 = iVar2 + 1;
    if (iVar12 <= iVar2) goto LAB_001e4748;
  }
  uVar11 = uVar11 | 4;
LAB_001e45f0:
  iVar2 = piVar3[7];
  if (iVar2 << 0x1b < 0) {
LAB_001e470e:
    bVar1 = uVar11 == 0;
  }
  else {
    if ((int)(a_00->ex_flags << 0x1b) < 0) {
      if (-1 < iVar2 << 0x1d) goto LAB_001e4608;
      goto LAB_001e470e;
    }
    if (iVar2 << 0x1c < 0) goto LAB_001e470e;
LAB_001e4608:
    local_48 = piVar3[8];
    for (iVar2 = 0; iVar12 = sk_num(&a_00->crldp->stack), iVar2 < iVar12; iVar2 = iVar2 + 1) {
      puVar7 = sk_value(&a_00->crldp->stack,iVar2);
      p_Var8 = (_STACK *)puVar7[2];
      if (p_Var8 == (_STACK *)0x0) {
        if ((uVar11 & 0x20) != 0) {
LAB_001e466e:
          if ((undefined4 *)piVar3[6] != (undefined4 *)0x0) {
            piVar9 = *(int **)piVar3[6];
            piVar16 = (int *)*puVar7;
            if (piVar16 != (int *)0x0 && piVar9 != (int *)0x0) {
              if (*piVar16 == 1) {
                pXVar4 = (X509_NAME *)piVar16[2];
                if (pXVar4 != (X509_NAME *)0x0) {
                  if (*piVar9 != 1) {
                    p_Var8 = (_STACK *)piVar9[1];
                    goto LAB_001e49aa;
                  }
                  if (((X509_NAME *)piVar9[2] != (X509_NAME *)0x0) &&
                     (iVar12 = X509_NAME_cmp(pXVar4,(X509_NAME *)piVar9[2]), iVar12 == 0))
                  goto LAB_001e495a;
                }
              }
              else if (*piVar9 == 1) {
                pXVar4 = (X509_NAME *)piVar9[2];
                if (pXVar4 != (X509_NAME *)0x0) {
                  p_Var8 = (_STACK *)piVar16[1];
LAB_001e49aa:
                  iVar12 = 0;
                  while( true ) {
                    iVar15 = sk_num(p_Var8);
                    iVar10 = iVar12 + 1;
                    if (iVar15 <= iVar12) break;
                    piVar9 = sk_value(p_Var8,iVar12);
                    iVar12 = iVar10;
                    if ((*piVar9 == 4) &&
                       (iVar15 = X509_NAME_cmp(pXVar4,(X509_NAME *)piVar9[1]), iVar15 == 0))
                    goto LAB_001e495a;
                  }
                }
              }
              else {
                for (iVar12 = 0; iVar15 = sk_num((_STACK *)piVar16[1]), iVar12 < iVar15;
                    iVar12 = iVar12 + 1) {
                  a = sk_value((_STACK *)piVar16[1],iVar12);
                  iVar15 = 0;
                  while( true ) {
                    iVar10 = sk_num((_STACK *)piVar9[1]);
                    if (iVar10 <= iVar15) break;
                    b = sk_value((_STACK *)piVar9[1],iVar15);
                    iVar10 = GENERAL_NAME_cmp(a,b);
                    iVar15 = iVar15 + 1;
                    if (iVar10 == 0) goto LAB_001e495a;
                  }
                }
              }
              goto LAB_001e4944;
            }
          }
LAB_001e495a:
          local_48 = local_48 & puVar7[3];
          goto LAB_001e4968;
        }
      }
      else {
        pXVar4 = *(X509_NAME **)(*piVar3 + 8);
        iVar12 = 0;
        while( true ) {
          iVar15 = sk_num(p_Var8);
          if (iVar15 <= iVar12) break;
          piVar9 = sk_value((_STACK *)puVar7[2],iVar12);
          if ((*piVar9 == 4) && (iVar15 = X509_NAME_cmp((X509_NAME *)piVar9[1],pXVar4), iVar15 == 0)
             ) goto LAB_001e466e;
          p_Var8 = (_STACK *)puVar7[2];
          iVar12 = iVar12 + 1;
        }
      }
LAB_001e4944:
    }
    if ((((int *)piVar3[6] != (int *)0x0) && (*(int *)piVar3[6] != 0)) || ((uVar11 & 0x20) == 0))
    goto LAB_001e470e;
LAB_001e4968:
    if ((local_48 & ~local_74) == 0) goto LAB_001e4748;
    local_74 = local_74 | local_48;
    uVar11 = uVar11 | 0x80;
    bVar1 = false;
  }
  if ((int)uVar11 < (int)local_70) {
    bVar1 = true;
  }
  if ((!bVar1) &&
     ((local_78 == (int *)0x0 || local_70 != uVar11 ||
      ((iVar2 = ASN1_TIME_diff(&local_30,local_2c,*(undefined4 *)(*local_78 + 0xc),
                               *(undefined4 *)(*piVar3 + 0xc)), iVar2 != 0 &&
       ((0 < local_30 || (0 < local_2c[0])))))))) {
    local_6c = local_74;
    local_68 = local_64;
    local_78 = piVar3;
    local_70 = uVar11;
  }
LAB_001e4748:
  iVar14 = iVar14 + 1;
  iVar2 = sk_num(param_7);
  if (iVar2 <= iVar14) goto LAB_001e4754;
  goto LAB_001e4500;
}
