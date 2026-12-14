// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_THREAD_write_lock、CRYPTO_malloc、ERR_put_error、X509_get_ext_d2i、OPENSSL_sk_num，使用字符串 "crypto/x509v3/pcy_cache.c"，并访问全局量 LAB_00163cb6，根据条件分支处理。
// 名称：FUN_00163c90
// 地址：0x163c90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong FUN_00163c90(X509 *param_1)

{
  undefined8 *puVar1;
  POLICY_CONSTRAINTS *a;
  ASN1_INTEGER *pAVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  ASN1_INTEGER *pAVar10;
  int iVar11;
  int *piVar12;
  int local_2c [2];

  if (param_1[1].ex_flags != 0) {
    return param_1[1].ex_flags;
  }
  CRYPTO_THREAD_write_lock(*(undefined4 *)param_1[1].sha1_hash);
  if (param_1[1].ex_flags != 0) goto LAB_00163cb6;
  puVar1 = CRYPTO_malloc(0x14,"crypto/x509v3/pcy_cache.c",0x5c);
  if (puVar1 == (undefined8 *)0x0) {
    ERR_put_error(0x22,0xaa,0x41,"crypto/x509v3/pcy_cache.c",0x5e);
    goto LAB_00163cb6;
  }
  *puVar1 = 0;
  puVar1[1] = 0xff;
  *(undefined4 *)(puVar1 + 2) = 0xffffffff;
  param_1[1].ex_flags = (ulong)puVar1;
  a = X509_get_ext_d2i(param_1,0x191,local_2c,(int *)0x0);
  pAVar10 = (ASN1_INTEGER *)0x0;
  if (a == (POLICY_CONSTRAINTS *)0x0) {
    if (local_2c[0] != -1) goto LAB_00163e30;
LAB_00163d48:
    pvVar4 = X509_get_ext_d2i(param_1,0x59,local_2c,(int *)0x0);
    iVar9 = local_2c[0];
    if (pvVar4 == (void *)0x0) {
      if (local_2c[0] == -1) goto LAB_00163cb6;
      goto LAB_00163e30;
    }
    piVar12 = (int *)param_1[1].ex_flags;
    iVar5 = OPENSSL_sk_num();
    if (iVar5 < 1) {
      iVar6 = 0;
LAB_00163dfa:
      FUN_00163f4c(iVar6);
      OPENSSL_sk_pop_free(pvVar4,POLICYINFO_free + 1);
LAB_00163e08:
      OPENSSL_sk_pop_free(piVar12[1],FUN_00163f4c + 1);
      piVar12[1] = 0;
      goto LAB_00163cb6;
    }
    iVar6 = OPENSSL_sk_new(&LAB_00163c4c_1);
    piVar12[1] = iVar6;
    if (iVar6 == 0) {
      iVar9 = 0x26;
LAB_00163ee0:
      ERR_put_error(0x22,0xa9,0x41,"crypto/x509v3/pcy_cache.c",iVar9);
      OPENSSL_sk_pop_free(pvVar4,POLICYINFO_free + 1);
      goto LAB_00163e08;
    }
    iVar11 = 0;
    do {
      uVar7 = OPENSSL_sk_value(pvVar4,iVar11);
      iVar6 = FUN_00163f9c(uVar7,0,iVar9);
      if (iVar6 == 0) {
        iVar9 = 0x2d;
        goto LAB_00163ee0;
      }
      iVar8 = OBJ_obj2nid(*(ASN1_OBJECT **)(iVar6 + 4));
      if (iVar8 == 0x2ea) {
        if (*piVar12 != 0) goto LAB_00163eca;
        *piVar12 = iVar6;
      }
      else {
        iVar8 = OPENSSL_sk_find(piVar12[1],iVar6);
        if (-1 < iVar8) {
LAB_00163eca:
          param_1[1].references = param_1[1].references | 0x800;
          goto LAB_00163dfa;
        }
        iVar8 = OPENSSL_sk_push(piVar12[1],iVar6);
        if (iVar8 == 0) {
          ERR_put_error(0x22,0xa9,0x41,"crypto/x509v3/pcy_cache.c",0x3d);
          goto LAB_00163dfa;
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar5 != iVar11);
    FUN_00163f4c(0);
    OPENSSL_sk_pop_free(pvVar4,POLICYINFO_free + 1);
    local_2c[0] = 1;
    pvVar4 = X509_get_ext_d2i(param_1,0x2eb,local_2c,(int *)0x0);
    if (pvVar4 == (void *)0x0) {
      if (local_2c[0] == -1) goto LAB_00163e9c;
      goto LAB_00163e30;
    }
    local_2c[0] = FUN_001640c0(param_1,pvVar4);
    if (local_2c[0] < 1) goto LAB_00163e30;
LAB_00163e9c:
    pAVar2 = X509_get_ext_d2i(param_1,0x2ec,local_2c,(int *)0x0);
    if (pAVar2 == (ASN1_INTEGER *)0x0) {
      if (local_2c[0] != -1) goto LAB_00163e30;
    }
    else {
      if (pAVar2->type == 0x102) {
        pAVar10 = pAVar2;
        goto LAB_00163e30;
      }
      lVar3 = ASN1_INTEGER_get(pAVar2);
      *(long *)(puVar1 + 1) = lVar3;
    }
  }
  else {
    pAVar2 = a->requireExplicitPolicy;
    if (pAVar2 == (ASN1_INTEGER *)0x0) {
      pAVar2 = a->inhibitPolicyMapping;
      if (pAVar2 != (ASN1_INTEGER *)0x0) goto LAB_00163d36;
    }
    else if (pAVar2->type != 0x102) {
      lVar3 = ASN1_INTEGER_get(pAVar2);
      pAVar2 = a->inhibitPolicyMapping;
      *(long *)((int)puVar1 + 0xc) = lVar3;
      if (pAVar2 == (ASN1_INTEGER *)0x0) goto LAB_00163d48;
LAB_00163d36:
      if (pAVar2->type != 0x102) {
        lVar3 = ASN1_INTEGER_get(pAVar2);
        *(long *)(puVar1 + 2) = lVar3;
        goto LAB_00163d48;
      }
    }
LAB_00163e30:
    param_1[1].references = param_1[1].references | 0x800;
    pAVar2 = pAVar10;
  }
  POLICY_CONSTRAINTS_free(a);
  ASN1_INTEGER_free(pAVar2);
LAB_00163cb6:
  CRYPTO_THREAD_unlock(*(undefined4 *)param_1[1].sha1_hash);
  return param_1[1].ex_flags;
}
