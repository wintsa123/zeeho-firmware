// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、X509_CRL_free、X509_CRL_up_ref、OPENSSL_sk_value、X509_CRL_get_issuer，操作全局量 LAB_0015e2c4、LAB_0015e1b2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015e178
// 地址：0x15e178
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0015e178(int param_1,int *param_2,int *param_3,undefined4 *param_4,uint *param_5,
                 uint *param_6,undefined4 param_7)

{
  int iVar1;
  X509_NAME *pXVar2;
  X509_NAME *pXVar3;
  int iVar4;
  X509 *pXVar5;
  undefined4 *puVar6;
  GENERAL_NAME *a;
  GENERAL_NAME *b;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  X509 *a_00;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  uint local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  X509 *local_68;
  uint local_64;
  uint local_60;
  X509 *local_5c;
  int local_30;
  int local_2c [2];

  iVar16 = 0;
  a_00 = *(X509 **)(param_1 + 100);
  local_70 = *param_5;
  local_68 = (X509 *)0x0;
  local_5c = (X509 *)0x0;
  local_74 = 0;
  local_60 = 0;
  iVar1 = OPENSSL_sk_num(param_7);
  if (iVar1 < 1) {
LAB_0015e2c4:
    if (local_74 != 0) {
      X509_CRL_free((X509_CRL *)*param_2);
      *param_2 = local_74;
      iVar1 = 0;
      *param_4 = local_5c;
      *param_5 = local_70;
      *param_6 = local_60;
      X509_CRL_up_ref(local_74);
      X509_CRL_free((X509_CRL *)*param_3);
      iVar16 = *(int *)(param_1 + 0x10);
      *param_3 = 0;
      if ((*(int *)(iVar16 + 0xc) << 0x12 < 0) &&
         ((int)((*(uint *)(*(int *)(param_1 + 100) + 0x80) | *(uint *)(local_74 + 0x48)) << 0x13) <
          0)) {
        do {
          do {
            iVar16 = OPENSSL_sk_num(param_7);
            iVar4 = iVar1 + 1;
            if (iVar16 <= iVar1) {
              *param_3 = 0;
              return;
            }
            iVar16 = OPENSSL_sk_value(param_7,iVar1);
            iVar1 = iVar4;
          } while ((*(int *)(iVar16 + 0x60) == 0) || (*(int *)(local_74 + 0x5c) == 0));
          pXVar2 = (X509_NAME *)X509_CRL_get_issuer(local_74);
          pXVar3 = (X509_NAME *)X509_CRL_get_issuer(iVar16);
          iVar4 = X509_NAME_cmp(pXVar2,pXVar3);
        } while (((iVar4 != 0) ||
                 (((iVar4 = FUN_0015d594(iVar16,local_74,0x5a), iVar4 == 0 ||
                   (iVar4 = FUN_0015d594(iVar16,local_74,0x302), iVar4 == 0)) ||
                  (iVar4 = ASN1_INTEGER_cmp(*(ASN1_INTEGER **)(iVar16 + 0x60),
                                            *(ASN1_INTEGER **)(local_74 + 0x5c)), 0 < iVar4)))) ||
                (iVar4 = ASN1_INTEGER_cmp(*(ASN1_INTEGER **)(iVar16 + 0x5c),
                                          *(ASN1_INTEGER **)(local_74 + 0x5c)), iVar4 < 1));
        iVar1 = FUN_0015e09c(param_1,iVar16,0);
        if (iVar1 != 0) {
          *param_5 = *param_5 | 2;
        }
        X509_CRL_up_ref(iVar16);
        *param_3 = iVar16;
      }
    }
    return;
  }
LAB_0015e1b2:
  iVar1 = OPENSSL_sk_value(param_7,iVar16);
  uVar10 = *(uint *)(iVar1 + 0x54);
  if ((uVar10 & 2) == 0) {
    local_6c = *param_6;
    if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) << 0x13 < 0) {
      if (-1 < (int)(uVar10 << 0x19)) {
        uVar10 = *(uint *)(iVar1 + 0x60);
        goto joined_r0x0015e1da;
      }
      if ((*(uint *)(iVar1 + 0x58) & ~local_6c) == 0) goto LAB_0015e2b4;
    }
    else {
      uVar10 = uVar10 & 0x60;
joined_r0x0015e1da:
      if (uVar10 != 0) goto LAB_0015e2b4;
    }
    pXVar2 = X509_get_issuer_name(a_00);
    pXVar3 = (X509_NAME *)X509_CRL_get_issuer(iVar1);
    iVar4 = X509_NAME_cmp(pXVar2,pXVar3);
    if (iVar4 == 0) {
      uVar10 = 0x120;
      local_78 = 0x20;
    }
    else {
      if (-1 < *(int *)(iVar1 + 0x54) << 0x1a) goto LAB_0015e2b4;
      local_78 = 0;
      uVar10 = 0x100;
    }
    if ((*(uint *)(iVar1 + 0x48) & 0x200) == 0) {
      local_78 = uVar10;
    }
    iVar4 = FUN_0015e09c(param_1,iVar1,0);
    if (iVar4 != 0) {
      local_78 = local_78 | 0x40;
    }
    pXVar2 = (X509_NAME *)X509_CRL_get_issuer(iVar1);
    iVar13 = *(int *)(param_1 + 0x5c);
    iVar4 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
    iVar4 = iVar4 + -1;
    if (iVar13 != iVar4) {
      iVar4 = iVar13 + 1;
    }
    pXVar5 = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar4);
    iVar13 = X509_check_akid(pXVar5,*(AUTHORITY_KEYID **)(iVar1 + 0x4c));
    if ((iVar13 == 0) && ((int)(local_78 << 0x1a) < 0)) {
      local_78 = local_78 | 0x1c;
      local_68 = pXVar5;
    }
    else {
      iVar4 = iVar4 + 1;
      do {
        iVar13 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
        iVar12 = iVar4 + 1;
        if (iVar13 <= iVar4) {
          iVar4 = 0;
          if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) << 0x13 < 0) goto LAB_0015e3f4;
          goto LAB_0015e2ac;
        }
        pXVar5 = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar4);
        pXVar3 = X509_get_subject_name(pXVar5);
        iVar13 = X509_NAME_cmp(pXVar3,pXVar2);
        iVar4 = iVar12;
      } while ((iVar13 != 0) ||
              (iVar13 = X509_check_akid(pXVar5,*(AUTHORITY_KEYID **)(iVar1 + 0x4c)), iVar13 != 0));
      local_78 = local_78 | 0xc;
      local_68 = pXVar5;
    }
LAB_0015e2ac:
    if (-1 < (int)(local_78 << 0x1d)) goto LAB_0015e2b4;
    goto LAB_0015e438;
  }
  goto LAB_0015e2b4;
  while( true ) {
    pXVar5 = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 8),iVar4);
    pXVar3 = X509_get_subject_name(pXVar5);
    iVar13 = X509_NAME_cmp(pXVar3,pXVar2);
    iVar4 = iVar12;
    if ((iVar13 == 0) &&
       (iVar13 = X509_check_akid(pXVar5,*(AUTHORITY_KEYID **)(iVar1 + 0x4c)), iVar13 == 0)) break;
LAB_0015e3f4:
    iVar13 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 8));
    iVar12 = iVar4 + 1;
    if (iVar13 <= iVar4) goto LAB_0015e2ac;
  }
  local_78 = local_78 | 4;
  local_68 = pXVar5;
LAB_0015e438:
  iVar4 = *(int *)(iVar1 + 0x54);
  if (-1 < iVar4 << 0x1b) {
    if (a_00[1].references << 0x1b < 0) {
      iVar4 = iVar4 << 0x1d;
    }
    else {
      iVar4 = iVar4 << 0x1c;
    }
    if (-1 < iVar4) {
      local_64 = *(uint *)(iVar1 + 0x58);
      iVar13 = 0;
      iVar4 = OPENSSL_sk_num(a_00[1].ex_kusage);
      if (0 < iVar4) {
        do {
          puVar6 = (undefined4 *)OPENSSL_sk_value(a_00[1].ex_kusage,iVar13);
          pXVar2 = (X509_NAME *)X509_CRL_get_issuer(iVar1);
          iVar12 = puVar6[2];
          iVar4 = 0;
          if (iVar12 == 0) {
            if ((local_78 & 0x20) != 0) {
LAB_0015e4be:
              if (*(undefined4 **)(iVar1 + 0x50) != (undefined4 *)0x0) {
                piVar11 = (int *)**(undefined4 **)(iVar1 + 0x50);
                piVar15 = (int *)*puVar6;
                if (piVar15 != (int *)0x0 && piVar11 != (int *)0x0) {
                  if (*piVar15 == 1) {
                    pXVar2 = (X509_NAME *)piVar15[2];
                    if (pXVar2 != (X509_NAME *)0x0) {
                      if (*piVar11 != 1) {
                        iVar4 = piVar11[1];
                        goto LAB_0015e636;
                      }
                      if (((X509_NAME *)piVar11[2] != (X509_NAME *)0x0) &&
                         (iVar4 = X509_NAME_cmp(pXVar2,(X509_NAME *)piVar11[2]), iVar4 == 0))
                      goto LAB_0015e5ec;
                    }
                  }
                  else if (*piVar11 == 1) {
                    pXVar2 = (X509_NAME *)piVar11[2];
                    if (pXVar2 != (X509_NAME *)0x0) {
                      iVar4 = piVar15[1];
LAB_0015e636:
                      iVar12 = 0;
                      while( true ) {
                        iVar7 = OPENSSL_sk_num(iVar4);
                        iVar14 = iVar12 + 1;
                        if (iVar7 <= iVar12) break;
                        piVar11 = (int *)OPENSSL_sk_value(iVar4,iVar12);
                        iVar12 = iVar14;
                        if ((*piVar11 == 4) &&
                           (iVar7 = X509_NAME_cmp(pXVar2,(X509_NAME *)piVar11[1]), iVar7 == 0))
                        goto LAB_0015e5ec;
                      }
                    }
                  }
                  else {
                    iVar12 = OPENSSL_sk_num(piVar15[1]);
                    iVar4 = 0;
                    if (0 < iVar12) {
                      do {
                        a = (GENERAL_NAME *)OPENSSL_sk_value(piVar15[1],iVar4);
                        iVar12 = 0;
                        while( true ) {
                          iVar7 = OPENSSL_sk_num(piVar11[1]);
                          if (iVar7 <= iVar12) break;
                          b = (GENERAL_NAME *)OPENSSL_sk_value(piVar11[1],iVar12);
                          iVar7 = GENERAL_NAME_cmp(a,b);
                          iVar12 = iVar12 + 1;
                          if (iVar7 == 0) goto LAB_0015e5ec;
                        }
                        iVar4 = iVar4 + 1;
                        iVar12 = OPENSSL_sk_num(piVar15[1]);
                      } while (iVar4 < iVar12);
                    }
                  }
                  goto LAB_0015e54a;
                }
              }
LAB_0015e5ec:
              local_64 = local_64 & puVar6[3];
              goto LAB_0015e5fe;
            }
          }
          else {
            while( true ) {
              iVar12 = OPENSSL_sk_num(iVar12);
              if (iVar12 <= iVar4) break;
              piVar11 = (int *)OPENSSL_sk_value(puVar6[2],iVar4);
              if ((*piVar11 == 4) &&
                 (iVar12 = X509_NAME_cmp((X509_NAME *)piVar11[1],pXVar2), iVar12 == 0))
              goto LAB_0015e4be;
              iVar12 = puVar6[2];
              iVar4 = iVar4 + 1;
            }
          }
LAB_0015e54a:
          iVar13 = iVar13 + 1;
          iVar4 = OPENSSL_sk_num(a_00[1].ex_kusage);
        } while (iVar13 < iVar4);
      }
      if (((*(int **)(iVar1 + 0x50) == (int *)0x0) || (**(int **)(iVar1 + 0x50) == 0)) &&
         ((local_78 & 0x20) != 0)) {
LAB_0015e5fe:
        if ((local_64 & ~local_6c) == 0) goto LAB_0015e2b4;
        local_6c = local_6c | local_64;
        local_78 = local_78 | 0x80;
      }
    }
  }
  if ((int)local_70 <= (int)local_78) {
    if (local_74 != 0 && local_70 == local_78) {
      uVar8 = X509_CRL_get0_lastUpdate(local_74);
      uVar9 = X509_CRL_get0_lastUpdate(iVar1);
      iVar4 = ASN1_TIME_diff(&local_30,local_2c,uVar8,uVar9);
      if ((iVar4 == 0) || ((local_30 < 1 && (local_2c[0] < 1)))) goto LAB_0015e2b4;
    }
    local_60 = local_6c;
    local_70 = local_78;
    local_5c = local_68;
    local_74 = iVar1;
  }
LAB_0015e2b4:
  iVar16 = iVar16 + 1;
  iVar1 = OPENSSL_sk_num(param_7);
  if (iVar1 <= iVar16) goto LAB_0015e2c4;
  goto LAB_0015e1b2;
}
