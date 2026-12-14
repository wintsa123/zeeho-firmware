// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000571b4、FUN_00057120、FUN_00049440、FUN_00049488、SBORROW4，使用字符串 "successfully imported CA certificate blob"，并访问全局量 LAB_00054fd0，根据条件分支处理。
// 名称：FUN_00054f9c
// 地址：0x54f9c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00054f9c(undefined4 param_1,int param_2,SSL_CTX *param_3)

{
  byte bVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  X509_STORE *pXVar5;
  undefined4 *puVar6;
  BIO *bp;
  stack_st_X509_INFO *psVar7;
  int iVar8;
  X509_LOOKUP_METHOD *m;
  X509_LOOKUP *ctx;
  char *__s2;
  byte bVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  char *pcVar17;
  bool bVar18;
  undefined8 uVar19;
  char *local_50;
  char *local_44;
  int local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  piVar3 = (int *)FUN_000571b4();
  iVar4 = FUN_00057120(param_1,param_2);
  uVar13 = 0;
  if ((*(int *)(param_2 + 0x468) == 0) ||
     (uVar13 = *(byte *)((int)piVar3 + 0x41) & 1, (*(byte *)((int)piVar3 + 0x41) & 1) == 0)) {
LAB_00054fd0:
    iVar4 = *(int *)(param_2 + 0x74);
    if (iVar4 != 0) goto LAB_00054fd8;
LAB_000551d0:
    iVar4 = *(int *)(param_2 + 0x70);
    if (iVar4 != 0) goto LAB_00054fd8;
  }
  else {
    if (*piVar3 == 0) {
      uVar13 = 0;
      if ((piVar3[9] == 0) && (uVar13 = 0, *(int *)(iVar4 + 0x1c) == 0)) {
        uVar13 = ((*(byte *)(iVar4 + 100) ^ 0x40) & 0x7f) >> 6;
      }
      goto LAB_00054fd0;
    }
    iVar4 = *(int *)(param_2 + 0x74);
    uVar13 = 0;
    if (iVar4 == 0) goto LAB_000551d0;
LAB_00054fd8:
    iVar15 = *(int *)(iVar4 + 0x70);
    if ((iVar15 != 0) && (*(int *)(iVar15 + 4) != 0)) {
      FUN_00049440(&local_30);
      uVar19 = FUN_00049488(local_30,uStack_2c,*(undefined4 *)(iVar15 + 8),
                            *(undefined4 *)(iVar15 + 0xc));
      iVar15 = (int)((ulonglong)uVar19 >> 0x20);
      lVar2 = (longlong)*(int *)(param_2 + 0x468) * 1000;
      iVar10 = (int)((ulonglong)lVar2 >> 0x20);
      if ((lVar2 < 0) ||
         (bVar18 = (uint)uVar19 < (uint)lVar2,
         (int)((iVar15 - iVar10) - (uint)bVar18) < 0 !=
         (SBORROW4(iVar15,iVar10) != SBORROW4(iVar15 - iVar10,(uint)bVar18)))) {
        puVar6 = *(undefined4 **)(iVar4 + 0x70);
        iVar15 = FUN_000571b4(param_1);
        pcVar17 = (char *)*puVar6;
        __s2 = *(char **)(iVar15 + 4);
        if ((pcVar17 == (char *)0x0) || (__s2 == (char *)0x0)) {
          bVar18 = __s2 != pcVar17;
        }
        else {
          iVar15 = strcmp(pcVar17,__s2);
          bVar18 = false;
          if (iVar15 != 0) {
            bVar18 = true;
          }
        }
        if (!bVar18) {
          pXVar5 = *(X509_STORE **)(*(int *)(iVar4 + 0x70) + 4);
          uVar12 = uVar13;
          if (pXVar5 == (X509_STORE *)0x0) {
            uVar12 = 0;
          }
          if ((uVar12 != 0) && (iVar4 = X509_STORE_up_ref(pXVar5), iVar4 != 0)) {
            SSL_CTX_set_cert_store(param_3,pXVar5);
            return 0;
          }
        }
      }
    }
  }
  pXVar5 = SSL_CTX_get_cert_store(param_3);
  puVar6 = (undefined4 *)FUN_000571b4(param_1);
  iVar4 = FUN_00057120(param_1,param_2);
  puVar11 = (undefined4 *)puVar6[9];
  if (puVar11 == (undefined4 *)0x0) {
    local_50 = (char *)puVar6[1];
  }
  else {
    local_50 = (char *)0x0;
  }
  bVar1 = *(byte *)((int)puVar6 + 0x41);
  pcVar17 = *(char **)(iVar4 + 0x1c);
  bVar9 = bVar1 & 1;
  if (pXVar5 == (X509_STORE *)0x0) {
    return 0x1b;
  }
  if ((bVar1 & 1) == 0) {
    if (pcVar17 == (char *)0x0) goto LAB_0005514e;
  }
  else {
    local_44 = (char *)*puVar6;
    if (puVar11 != (undefined4 *)0x0) {
      if ((int)puVar11[1] < 0) {
LAB_00055358:
        uVar16 = 0x4d;
      }
      else {
        bp = BIO_new_mem_buf((void *)*puVar11,puVar11[1]);
        if (bp == (BIO *)0x0) {
          uVar16 = 0x1b;
        }
        else {
          psVar7 = PEM_X509_INFO_read_bio
                             (bp,(stack_st_X509_INFO *)0x0,(undefined1 *)0x0,(void *)0x0);
          if (psVar7 == (stack_st_X509_INFO *)0x0) {
            uVar16 = 0x4d;
            BIO_free(bp);
          }
          else {
            iVar10 = 0;
            iVar15 = 0;
            do {
              do {
                iVar8 = OPENSSL_sk_num(psVar7);
                iVar14 = iVar15 + 1;
                if (iVar8 <= iVar15) {
                  OPENSSL_sk_pop_free(psVar7,X509_INFO_free);
                  BIO_free(bp);
                  if (iVar10 == 0) goto LAB_00055358;
                  FUN_00020e30(param_2,"successfully imported CA certificate blob");
                  goto LAB_00055258;
                }
                puVar6 = (undefined4 *)OPENSSL_sk_value(psVar7,iVar15);
                if ((X509 *)*puVar6 != (X509 *)0x0) {
                  iVar10 = iVar10 + 1;
                  iVar15 = X509_STORE_add_cert(pXVar5,(X509 *)*puVar6);
                  if (iVar15 == 0) goto LAB_000550e0;
                }
                iVar15 = iVar14;
              } while ((X509_CRL *)puVar6[1] == (X509_CRL *)0x0);
              iVar10 = iVar10 + 1;
              iVar8 = X509_STORE_add_crl(pXVar5,(X509_CRL *)puVar6[1]);
            } while (iVar8 != 0);
LAB_000550e0:
            uVar16 = 0x4d;
            OPENSSL_sk_pop_free(psVar7,X509_INFO_free);
            BIO_free(bp);
          }
        }
      }
      FUN_00020dc4(param_2,"error importing CA certificate blob");
      return uVar16;
    }
    bVar9 = 0;
LAB_00055258:
    if (local_44 != (char *)0x0 || local_50 != (char *)0x0) {
      iVar15 = X509_STORE_load_locations(pXVar5,local_50,local_44);
      if (iVar15 == 0) {
        if (bVar9 == 0) {
          if (local_50 == (char *)0x0) {
            local_50 = "none";
          }
          else if (local_44 == (char *)0x0) {
            local_44 = "none";
          }
          FUN_00020dc4(param_2,"error setting certificate verify locations:  CAfile: %s CApath: %s",
                       local_50,local_44);
          return 0x4d;
        }
        FUN_00020e30(param_2,"error setting certificate verify locations, continuing anyway");
      }
      if (local_50 == (char *)0x0) {
        FUN_00020e30(param_2," CAfile: %s",&DAT_00058aac);
      }
      else {
        FUN_00020e30(param_2," CAfile: %s",local_50);
        if (local_44 == (char *)0x0) {
          local_44 = "none";
        }
      }
      FUN_00020e30(param_2," CApath: %s",local_44);
    }
    if (pcVar17 == (char *)0x0) {
      X509_STORE_set_flags(pXVar5,0x8000);
      if (-1 < (int)((uint)*(byte *)(iVar4 + 100) << 0x1b)) {
        X509_STORE_set_flags(pXVar5,0x80000);
      }
      goto LAB_0005514e;
    }
  }
  m = X509_LOOKUP_file();
  ctx = X509_STORE_add_lookup(pXVar5,m);
  if ((ctx == (X509_LOOKUP *)0x0) || (iVar4 = X509_load_crl_file(ctx,pcVar17,1), iVar4 == 0)) {
    FUN_00020dc4(param_2,"error loading CRL file: %s",pcVar17);
    return 0x52;
  }
  FUN_00020e30(param_2,"successfully loaded CRL file:");
  X509_STORE_set_flags(pXVar5,0xc);
  FUN_00020e30(param_2,"  CRLfile: %s",pcVar17);
  if ((bVar1 & 1) != 0) {
    X509_STORE_set_flags(pXVar5,0x8000);
  }
LAB_0005514e:
  if (uVar13 != 0) {
    iVar4 = FUN_000571b4(param_1);
    iVar15 = *(int *)(param_2 + 0x74);
    if ((iVar15 != 0) || (iVar15 = *(int *)(param_2 + 0x70), iVar15 != 0)) {
      piVar3 = *(int **)(iVar15 + 0x70);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)(*DAT_00075880)(1,0x10);
        *(int **)(iVar15 + 0x70) = piVar3;
        if (piVar3 == (int *)0x0) {
          return 0;
        }
      }
      iVar15 = X509_STORE_up_ref(pXVar5);
      if (iVar15 != 0) {
        iVar15 = 0;
        if ((*(int *)(iVar4 + 4) != 0) &&
           (iVar15 = (*DAT_0007587c)(*(int *)(iVar4 + 4)), iVar15 == 0)) {
          X509_STORE_free(pXVar5);
          return 0;
        }
        if ((X509_STORE *)piVar3[1] != (X509_STORE *)0x0) {
          X509_STORE_free((X509_STORE *)piVar3[1]);
          (*DAT_00075874)(*piVar3);
        }
        FUN_00049440(&local_38);
        piVar3[2] = local_38;
        piVar3[3] = iStack_34;
        *piVar3 = iVar15;
        piVar3[1] = (int)pXVar5;
        return 0;
      }
    }
  }
  return 0;
}
