// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DataMemoryBarrier、CRYPTO_THREAD_write_lock、EVP_sha1、X509_digest、X509_get_version，操作全局量 LAB_0016f044、LAB_0016f366，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0016ee44
// 地址：0x16ee44
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0016ee44(X509 *param_1)

{
  byte bVar1;
  EVP_MD *type;
  int iVar2;
  BASIC_CONSTRAINTS *a;
  PROXY_CERT_INFO_EXTENSION *a_00;
  long lVar3;
  ASN1_STRING *pAVar4;
  void *pvVar5;
  ASN1_OBJECT *pAVar6;
  X509_NAME *pXVar7;
  X509_NAME *b;
  int iVar8;
  int *piVar9;
  int iVar10;
  ASN1_OCTET_STRING *pAVar11;
  AUTHORITY_KEYID *pAVar12;
  X509_EXTENSION *ex;
  ASN1_INTEGER *a_01;
  ASN1_BIT_STRING *pAVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int local_24 [2];

  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1[1].sha1_hash + 4) != 0) {
    return;
  }
  CRYPTO_THREAD_write_lock(*(undefined4 *)param_1[1].sha1_hash);
  if ((param_1[1].references & 0x100U) != 0) goto LAB_0016f044;
  type = EVP_sha1();
  X509_digest(param_1,type,(uchar *)&param_1[1].policy_cache,(uint *)0x0);
  iVar2 = X509_get_version(param_1);
  if (iVar2 == 0) {
    param_1[1].references = param_1[1].references | 0x40;
  }
  a = X509_get_ext_d2i(param_1,0x57,(int *)0x0,(int *)0x0);
  if (a != (BASIC_CONSTRAINTS *)0x0) {
    if (a->ca == 0) {
      if (a->pathlen == (ASN1_INTEGER *)0x0) {
LAB_0016f366:
        param_1[1].signature = (ASN1_BIT_STRING *)0xffffffff;
      }
      else {
        uVar15 = param_1[1].references;
LAB_0016eeb8:
        param_1[1].references = uVar15 | 0x80;
        param_1[1].signature = (ASN1_BIT_STRING *)0x0;
      }
    }
    else {
      a_01 = a->pathlen;
      uVar15 = param_1[1].references | 0x10;
      param_1[1].references = uVar15;
      if (a_01 == (ASN1_INTEGER *)0x0) goto LAB_0016f366;
      if (a_01->type == 0x102) goto LAB_0016eeb8;
      pAVar13 = (ASN1_BIT_STRING *)ASN1_INTEGER_get(a_01);
      param_1[1].signature = pAVar13;
    }
    BASIC_CONSTRAINTS_free(a);
    param_1[1].references = param_1[1].references | 1;
  }
  a_00 = X509_get_ext_d2i(param_1,0x297,(int *)0x0,(int *)0x0);
  if (a_00 != (PROXY_CERT_INFO_EXTENSION *)0x0) {
    uVar15 = param_1[1].references;
    if ((int)(uVar15 << 0x1b) < 0) {
LAB_0016eef2:
      param_1[1].references = uVar15 | 0x80;
    }
    else {
      iVar2 = X509_get_ext_by_NID(param_1,0x55,-1);
      if ((-1 < iVar2) || (iVar2 = X509_get_ext_by_NID(param_1,0x56,-1), -1 < iVar2)) {
        uVar15 = param_1[1].references;
        goto LAB_0016eef2;
      }
    }
    if (a_00->pcPathLengthConstraint == (ASN1_INTEGER *)0x0) {
      param_1[1].valid = -1;
    }
    else {
      lVar3 = ASN1_INTEGER_get(a_00->pcPathLengthConstraint);
      param_1[1].valid = lVar3;
    }
    PROXY_CERT_INFO_EXTENSION_free(a_00);
    param_1[1].references = param_1[1].references | 0x400;
  }
  pAVar4 = X509_get_ext_d2i(param_1,0x53,(int *)0x0,(int *)0x0);
  if (pAVar4 != (ASN1_STRING *)0x0) {
    iVar2 = pAVar4->length;
    if (iVar2 < 1) {
      param_1[1].name = (char *)0x0;
    }
    else {
      pbVar14 = pAVar4->data;
      bVar1 = *pbVar14;
      param_1[1].name = (char *)(uint)bVar1;
      if (iVar2 != 1) {
        param_1[1].name = (char *)(uint)CONCAT11(pbVar14[1],bVar1);
      }
    }
    param_1[1].references = param_1[1].references | 2;
    ASN1_BIT_STRING_free(pAVar4);
  }
  param_1[1].ex_data.sk = (stack_st_void *)0x0;
  pvVar5 = X509_get_ext_d2i(param_1,0x7e,(int *)0x0,(int *)0x0);
  if (pvVar5 != (void *)0x0) {
    local_24[0] = 0;
    param_1[1].references = param_1[1].references | 4;
    iVar2 = OPENSSL_sk_num(pvVar5);
    if (local_24[0] < iVar2) {
      do {
        pAVar6 = (ASN1_OBJECT *)OPENSSL_sk_value(pvVar5);
        iVar2 = OBJ_obj2nid(pAVar6);
        if (iVar2 < 0xb5) {
          if (iVar2 < 0x81) goto switchD_0016efb0_caseD_86;
          switch(iVar2) {
          case 0x81:
            param_1[1].ex_data.sk = (stack_st_void *)((uint)param_1[1].ex_data.sk | 1);
            break;
          case 0x82:
            param_1[1].ex_data.sk = (stack_st_void *)((uint)param_1[1].ex_data.sk | 2);
            break;
          case 0x83:
            param_1[1].ex_data.sk = (stack_st_void *)((uint)param_1[1].ex_data.sk | 8);
            break;
          case 0x84:
            param_1[1].ex_data.sk = (stack_st_void *)((uint)param_1[1].ex_data.sk | 4);
            break;
          case 0x85:
            param_1[1].ex_data.sk = (stack_st_void *)((uint)param_1[1].ex_data.sk | 0x40);
            break;
          default:
            goto switchD_0016efb0_caseD_86;
          case 0x89:
          case 0x8b:
            param_1[1].ex_data.sk = (stack_st_void *)((uint)param_1[1].ex_data.sk | 0x10);
            break;
          case 0xb4:
            param_1[1].ex_data.sk = (stack_st_void *)((uint)param_1[1].ex_data.sk | 0x20);
          }
        }
        else {
          if (iVar2 == 0x129) {
            param_1[1].ex_data.sk = (stack_st_void *)((uint)param_1[1].ex_data.sk | 0x80);
            goto LAB_0016f06e;
          }
          if (iVar2 == 0x38e) {
            param_1[1].ex_data.sk = (stack_st_void *)((uint)param_1[1].ex_data.sk | 0x100);
          }
switchD_0016efb0_caseD_86:
        }
LAB_0016f06e:
        local_24[0] = local_24[0] + 1;
        iVar2 = OPENSSL_sk_num(pvVar5);
      } while (local_24[0] < iVar2);
    }
    OPENSSL_sk_pop_free(pvVar5,ASN1_OBJECT_free + 1);
  }
  pAVar4 = X509_get_ext_d2i(param_1,0x47,(int *)0x0,(int *)0x0);
  if (pAVar4 != (ASN1_STRING *)0x0) {
    uVar15 = 0;
    if (0 < pAVar4->length) {
      uVar15 = (uint)*pAVar4->data;
    }
    uVar16 = param_1[1].references;
    param_1[1].ex_data.dummy = uVar15;
    param_1[1].references = uVar16 | 8;
    ASN1_BIT_STRING_free(pAVar4);
  }
  pvVar5 = X509_get_ext_d2i(param_1,0x52,(int *)0x0,(int *)0x0);
  param_1[1].ex_pathlen = (long)pvVar5;
  pvVar5 = X509_get_ext_d2i(param_1,0x5a,(int *)0x0,(int *)0x0);
  param_1[1].ex_pcpathlen = (long)pvVar5;
  pXVar7 = X509_get_subject_name(param_1);
  b = X509_get_issuer_name(param_1);
  iVar2 = X509_NAME_cmp(pXVar7,b);
  if (iVar2 == 0) {
    param_1[1].references = param_1[1].references | 0x20;
    iVar2 = X509_check_akid(param_1,(AUTHORITY_KEYID *)param_1[1].ex_pcpathlen);
    if ((iVar2 == 0) && ((-1 < param_1[1].references << 0x1e || ((int)param_1[1].name << 0x1d < 0)))
       ) {
      param_1[1].references = param_1[1].references | 0x2000;
    }
  }
  pvVar5 = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
  param_1[1].ex_xkusage = (ulong)pvVar5;
  pvVar5 = X509_get_ext_d2i(param_1,0x29a,local_24,(int *)0x0);
  param_1[1].ex_nscert = (ulong)pvVar5;
  if ((pvVar5 == (void *)0x0) && (local_24[0] != -1)) {
    param_1[1].references = param_1[1].references | 0x80;
  }
  pvVar5 = X509_get_ext_d2i(param_1,0x67,(int *)0x0,(int *)0x0);
  param_1[1].ex_kusage = (ulong)pvVar5;
  for (iVar2 = 0; iVar8 = OPENSSL_sk_num(pvVar5), iVar2 < iVar8; iVar2 = iVar2 + 1) {
    piVar9 = (int *)OPENSSL_sk_value(param_1[1].ex_kusage,iVar2);
    piVar17 = (int *)piVar9[1];
    if (piVar17 == (int *)0x0) {
      piVar9[3] = 0x807f;
    }
    else {
      iVar8 = *piVar17;
      if (iVar8 < 1) {
        uVar15 = piVar9[3];
      }
      else {
        pbVar14 = (byte *)piVar17[2];
        bVar1 = *pbVar14;
        uVar15 = (uint)bVar1;
        piVar9[3] = uVar15;
        if (iVar8 != 1) {
          uVar15 = (uint)CONCAT11(pbVar14[1],bVar1);
        }
      }
      piVar9[3] = uVar15 & 0x807f;
    }
    if (((int *)*piVar9 != (int *)0x0) && (*(int *)*piVar9 == 1)) {
      iVar8 = 0;
      do {
        iVar10 = OPENSSL_sk_num(piVar9[2]);
        if (iVar10 <= iVar8) goto LAB_0016f19c;
        piVar17 = (int *)OPENSSL_sk_value(piVar9[2],iVar8);
        iVar8 = iVar8 + 1;
      } while (*piVar17 != 4);
      pXVar7 = (X509_NAME *)piVar17[1];
      if (pXVar7 == (X509_NAME *)0x0) {
LAB_0016f19c:
        pXVar7 = X509_get_issuer_name(param_1);
      }
      DIST_POINT_set_dpname((DIST_POINT_NAME *)*piVar9,pXVar7);
    }
    pvVar5 = (void *)param_1[1].ex_kusage;
  }
  pAVar11 = X509_get_ext_d2i(param_1,0x122,(int *)0x0,(int *)0x0);
  param_1[1].skid = pAVar11;
  pAVar12 = X509_get_ext_d2i(param_1,0x123,(int *)0x0,(int *)0x0);
  local_24[0] = 0;
  param_1[1].akid = pAVar12;
  while (iVar2 = X509_get_ext_count(param_1), local_24[0] < iVar2) {
    ex = X509_get_ext(param_1,local_24[0]);
    pAVar6 = X509_EXTENSION_get_object(ex);
    iVar2 = OBJ_obj2nid(pAVar6);
    if (iVar2 == 0x359) {
      param_1[1].references = param_1[1].references | 0x1000;
    }
    iVar2 = X509_EXTENSION_get_critical(ex);
    if ((iVar2 != 0) && (iVar2 = X509_supported_extension(ex), iVar2 == 0)) {
      param_1[1].references = param_1[1].references | 0x200;
      break;
    }
    local_24[0] = local_24[0] + 1;
  }
  FUN_0015c978(param_1);
  param_1[1].references = param_1[1].references | 0x100;
  DataMemoryBarrier(0x1b);
  param_1[1].sha1_hash[4] = '\x01';
  param_1[1].sha1_hash[5] = '\0';
  param_1[1].sha1_hash[6] = '\0';
  param_1[1].sha1_hash[7] = '\0';
LAB_0016f044:
  CRYPTO_THREAD_unlock(*(undefined4 *)param_1[1].sha1_hash);
  return;
}
