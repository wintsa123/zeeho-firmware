// 功能：实现 X509_check_host：检查条件或比较数据并返回判断结果；调用 strlen、memchr、X509_get_ext_d2i、sk_num、sk_value，操作全局量 LAB_001eaa50、LAB_001eaa6e，根据条件分支处理，包含循环遍历。
// 名称：X509_check_host
// 地址：0x1eaa20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_check_host(X509 *param_1,char *param_2,size_t param_3,uint param_4,undefined4 *param_5)

{
  bool bVar1;
  _STACK *a;
  int *piVar2;
  int iVar3;
  X509_NAME *name;
  X509_NAME_ENTRY *ne;
  ASN1_STRING *in;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  int iVar7;
  size_t *psVar8;
  size_t sVar9;
  code *local_38;
  uchar *local_2c [2];

  if (param_2 == (char *)0x0) {
    return -2;
  }
  if (param_3 == 0) {
    param_3 = strlen(param_2);
    if (1 < param_3) {
      sVar9 = param_3 - 1;
      goto LAB_001eaa50;
    }
  }
  else {
    if (1 < param_3) {
      sVar9 = param_3 - 1;
      pvVar5 = memchr(param_2,0,sVar9);
      if (pvVar5 != (void *)0x0) {
        return -2;
      }
LAB_001eaa50:
      param_4 = param_4 & 0xffff7fff;
      if (((param_2[sVar9] != '\0') || (param_3 = sVar9, sVar9 != 1)) && (*param_2 == '.')) {
        param_4 = param_4 | 0x8000;
      }
      goto LAB_001eaa6e;
    }
    pvVar5 = memchr(param_2,0,1);
    if (pvVar5 != (void *)0x0) {
      return -2;
    }
    param_3 = 1;
  }
  param_4 = param_4 & 0xffff7fff;
LAB_001eaa6e:
  if ((param_4 & 2) == 0) {
    local_38 = (code *)&LAB_001e9b38_1;
  }
  else {
    local_38 = FUN_001e9858 + 1;
  }
  if (param_3 == 0) {
    param_3 = strlen(param_2);
  }
  a = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
  if (a != (_STACK *)0x0) {
    bVar1 = false;
    for (iVar7 = 0; iVar3 = sk_num(a), iVar7 < iVar3; iVar7 = iVar7 + 1) {
      piVar2 = sk_value(a,iVar7);
      if (*piVar2 == 2) {
        psVar8 = (size_t *)piVar2[1];
        bVar1 = true;
        if (((psVar8[2] != 0) && (*psVar8 != 0)) && (psVar8[1] == 0x16)) {
          iVar4 = (*local_38)(psVar8[2],*psVar8,param_2,param_3,param_4);
          iVar3 = 0;
          if (param_5 != (undefined4 *)0x0) {
            iVar3 = iVar4;
          }
          if ((param_5 != (undefined4 *)0x0 && iVar4 != 0) && -1 < iVar3) {
            pcVar6 = BUF_strndup((char *)psVar8[2],*psVar8);
            *param_5 = pcVar6;
LAB_001eaba4:
            GENERAL_NAMES_free((GENERAL_NAMES *)a);
            return iVar4;
          }
          if (iVar4 != 0) goto LAB_001eaba4;
        }
      }
    }
    GENERAL_NAMES_free((GENERAL_NAMES *)a);
    if ((bVar1) && ((param_4 & 1) == 0)) {
      return 0;
    }
  }
  iVar7 = -1;
  name = X509_get_subject_name(param_1);
  while( true ) {
    do {
      iVar7 = X509_NAME_get_index_by_NID(name,0xd,iVar7);
      if (iVar7 < 0) {
        return 0;
      }
      ne = X509_NAME_get_entry(name,iVar7);
      in = X509_NAME_ENTRY_get_data(ne);
    } while ((in->data == (uchar *)0x0) || (in->length == 0));
    sVar9 = ASN1_STRING_to_UTF8(local_2c,in);
    if ((int)sVar9 < 0) break;
    iVar4 = (*local_38)(local_2c[0],sVar9,param_2,param_3,param_4);
    iVar3 = 0;
    if (param_5 != (undefined4 *)0x0) {
      iVar3 = iVar4;
    }
    if ((param_5 != (undefined4 *)0x0 && iVar4 != 0) && -1 < iVar3) {
      pcVar6 = BUF_strndup((char *)local_2c[0],sVar9);
      *param_5 = pcVar6;
      CRYPTO_free(local_2c[0]);
      return iVar4;
    }
    CRYPTO_free(local_2c[0]);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  return -1;
}
