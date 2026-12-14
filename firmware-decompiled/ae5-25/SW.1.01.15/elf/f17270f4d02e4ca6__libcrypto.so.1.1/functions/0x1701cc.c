// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、X509_get_ext_d2i、OPENSSL_sk_num、OPENSSL_sk_value、memcmp，使用字符串 "crypto/x509v3/v3_utl.c"，并访问全局量 LAB_00170490_1，根据条件分支处理。
// 名称：FUN_001701cc
// 地址：0x1701cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_001701cc(X509 *param_1,char *param_2,size_t param_3,uint param_4,int param_5,
                undefined4 *param_6)

{
  bool bVar1;
  GENERAL_NAMES *a;
  int *piVar2;
  int iVar3;
  X509_NAME *name;
  X509_NAME_ENTRY *ne;
  ASN1_STRING *in;
  int iVar4;
  undefined4 uVar5;
  void *__s1;
  int iVar6;
  size_t *psVar7;
  size_t sVar8;
  size_t sVar9;
  int nid;
  uint local_44;
  code *local_3c;
  uchar *local_2c [2];

  local_44 = param_4 & 0xffff7fff;
  if (param_5 == 1) {
    nid = 0x30;
    local_3c = (code *)&LAB_00170490_1;
    sVar8 = 0x16;
LAB_001701fa:
    if (param_3 == 0) {
      param_3 = strlen(param_2);
    }
    a = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
    if (a != (GENERAL_NAMES *)0x0) goto LAB_00170218;
  }
  else {
    if (param_5 != 2) {
      nid = 0;
      local_3c = FUN_0016fdac + 1;
      sVar8 = 4;
      goto LAB_001701fa;
    }
    if (param_3 < 2) {
      if ((int)(param_4 << 0x1e) < 0) {
        nid = 0xd;
        local_3c = FUN_0016fc98 + 1;
        sVar8 = 0x16;
      }
      else {
        nid = 0xd;
        local_3c = FUN_0016fe10 + 1;
        sVar8 = 0x16;
      }
      goto LAB_001701fa;
    }
    if (*param_2 == '.') {
      local_44 = local_44 | 0x8000;
    }
    if ((local_44 & 2) == 0) {
      a = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
      if (a == (GENERAL_NAMES *)0x0) {
        nid = 0xd;
        local_3c = FUN_0016fe10 + 1;
        goto LAB_00170278;
      }
      nid = 0xd;
      local_3c = FUN_0016fe10 + 1;
      sVar8 = 0x16;
    }
    else {
      a = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
      if (a == (GENERAL_NAMES *)0x0) {
        nid = 0xd;
        local_3c = FUN_0016fc98 + 1;
        goto LAB_00170278;
      }
      nid = 0xd;
      local_3c = FUN_0016fc98 + 1;
      sVar8 = 0x16;
    }
LAB_00170218:
    bVar1 = false;
    for (iVar6 = 0; iVar3 = OPENSSL_sk_num(a), iVar6 < iVar3; iVar6 = iVar6 + 1) {
      piVar2 = (int *)OPENSSL_sk_value(a,iVar6);
      if (*piVar2 == param_5) {
        psVar7 = (size_t *)piVar2[1];
        __s1 = (void *)psVar7[2];
        if (((__s1 != (void *)0x0) && (sVar9 = *psVar7, sVar9 != 0)) && (psVar7[1] == sVar8)) {
          if (sVar8 == 0x16) {
            iVar3 = (*local_3c)(__s1,sVar9,param_2,param_3,local_44);
            if (param_6 != (undefined4 *)0x0 && 0 < iVar3) {
              __s1 = (void *)psVar7[2];
              sVar9 = *psVar7;
              goto LAB_001703be;
            }
            if (iVar3 != 0) goto LAB_001703d2;
          }
          else if ((sVar9 == param_3) && (iVar3 = memcmp(__s1,param_2,param_3), iVar3 == 0)) {
            iVar3 = 1;
            if (param_6 == (undefined4 *)0x0) goto LAB_001703d2;
LAB_001703be:
            uVar5 = CRYPTO_strndup(__s1,sVar9,"crypto/x509v3/v3_utl.c",0x31e);
            *param_6 = uVar5;
LAB_001703d2:
            GENERAL_NAMES_free(a);
            return iVar3;
          }
        }
        bVar1 = true;
      }
    }
    GENERAL_NAMES_free(a);
    if ((bVar1) && (-1 < (int)(local_44 << 0x1f))) {
      return 0;
    }
  }
  if (nid == 0) {
    return 0;
  }
LAB_00170278:
  if (-1 < (int)(local_44 << 0x1a)) {
    iVar6 = -1;
    name = X509_get_subject_name(param_1);
    while (iVar6 = X509_NAME_get_index_by_NID(name,nid,iVar6), -1 < iVar6) {
      ne = X509_NAME_get_entry(name,iVar6);
      in = X509_NAME_ENTRY_get_data(ne);
      if ((in->data != (uchar *)0x0) && (in->length != 0)) {
        iVar3 = ASN1_STRING_to_UTF8(local_2c,in);
        if (iVar3 < 0) {
          return -1;
        }
        iVar4 = (*local_3c)(local_2c[0],iVar3,param_2,param_3,local_44);
        if (param_6 != (undefined4 *)0x0 && 0 < iVar4) {
          uVar5 = CRYPTO_strndup(local_2c[0],iVar3,"crypto/x509v3/v3_utl.c",0x32c);
          *param_6 = uVar5;
          CRYPTO_free(local_2c[0]);
          return iVar4;
        }
        CRYPTO_free(local_2c[0]);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
    }
  }
  return 0;
}
