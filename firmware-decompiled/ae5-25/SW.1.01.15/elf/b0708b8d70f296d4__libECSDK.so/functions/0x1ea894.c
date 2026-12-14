// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_NAME_get_index_by_NID、X509_NAME_get_entry、X509_NAME_ENTRY_get_data、sk_new、sk_find，操作全局量 LAB_001ea916、DAT_001e992d，根据条件分支处理，包含循环遍历。
// 名称：FUN_001ea894
// 地址：0x1ea894
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_STACK * FUN_001ea894(X509_NAME *param_1,_STACK *param_2)

{
  X509_NAME_ENTRY *ne;
  ASN1_STRING *pAVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  uchar *data;
  void *data_00;
  int iVar5;
  _STACK *st;

  st = (_STACK *)0x0;
  iVar5 = -1;
  do {
    do {
      iVar5 = X509_NAME_get_index_by_NID(param_1,0x30,iVar5);
      if (iVar5 < 0) {
        iVar5 = 0;
        goto LAB_001ea916;
      }
      ne = X509_NAME_get_entry(param_1,iVar5);
      pAVar1 = X509_NAME_ENTRY_get_data(ne);
    } while (((pAVar1->type != 0x16) || (data = pAVar1->data, data == (uchar *)0x0)) ||
            (pAVar1->length == 0));
    if (st == (_STACK *)0x0) {
      st = sk_new((cmp *)&DAT_001e992d);
      if (st == (_STACK *)0x0) {
        return (_STACK *)0x0;
      }
      data = pAVar1->data;
    }
    iVar2 = sk_find(st,data);
  } while ((iVar2 != -1) ||
          ((pcVar3 = BUF_strdup((char *)pAVar1->data), pcVar3 != (char *)0x0 &&
           (iVar2 = sk_push(st,pcVar3), iVar2 != 0))));
LAB_001ea8fc:
  X509_email_free((stack_st_OPENSSL_STRING *)st);
  return (_STACK *)0x0;
LAB_001ea916:
  iVar2 = sk_num(param_2);
  if (iVar2 <= iVar5) {
    return st;
  }
  piVar4 = sk_value(param_2,iVar5);
  if ((((*piVar4 == 1) && (piVar4 = (int *)piVar4[1], piVar4[1] == 0x16)) &&
      (data_00 = (void *)piVar4[2], data_00 != (void *)0x0)) && (*piVar4 != 0)) {
    if (st == (_STACK *)0x0) {
      st = sk_new((cmp *)&DAT_001e992d);
      if (st == (_STACK *)0x0) {
        return (_STACK *)0x0;
      }
      data_00 = (void *)piVar4[2];
    }
    iVar2 = sk_find(st,data_00);
    if ((iVar2 == -1) &&
       ((pcVar3 = BUF_strdup((char *)piVar4[2]), pcVar3 == (char *)0x0 ||
        (iVar2 = sk_push(st,pcVar3), iVar2 == 0)))) goto LAB_001ea8fc;
  }
  iVar5 = iVar5 + 1;
  goto LAB_001ea916;
}
