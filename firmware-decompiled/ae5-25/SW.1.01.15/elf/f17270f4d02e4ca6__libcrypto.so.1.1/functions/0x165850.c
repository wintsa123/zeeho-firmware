// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 IPAddressOrRange_new、ASN1_BIT_STRING_new、ASN1_BIT_STRING_set、IPAddressOrRange_free，操作全局量 LAB_001658ce，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00165850
// 地址：0x165850
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00165850(undefined4 *param_1,void *param_2,uint param_3)

{
  IPAddressOrRange *a;
  ASN1_STRING *str;
  int iVar1;
  undefined4 uVar2;
  ASN1_BIT_STRING *pAVar3;
  uint uVar4;
  int iVar5;

  iVar5 = param_3 + 0xe;
  if (-1 < (int)(param_3 + 7)) {
    iVar5 = param_3 + 7;
  }
  a = IPAddressOrRange_new();
  uVar2 = 0;
  if (a != (IPAddressOrRange *)0x0) {
    str = (a->u).addressPrefix;
    a->type = 0;
    if (str == (ASN1_BIT_STRING *)0x0) {
      str = ASN1_BIT_STRING_new();
      (a->u).addressPrefix = str;
      if (str == (ASN1_BIT_STRING *)0x0) goto LAB_001658ce;
    }
    iVar1 = ASN1_BIT_STRING_set(str,param_2,iVar5 >> 3);
    if (iVar1 == 0) {
LAB_001658ce:
      IPAddressOrRange_free(a);
      return 0;
    }
    pAVar3 = (a->u).addressPrefix;
    uVar4 = param_3 & 7;
    if (-1 < (int)-param_3) {
      uVar4 = -(-param_3 & 7);
    }
    pAVar3->flags = pAVar3->flags & 0xfffffff8U | 8;
    if (0 < (int)uVar4) {
      iVar5 = (iVar5 >> 3) + -1;
      pAVar3->data[iVar5] = pAVar3->data[iVar5] & ~(byte)(0xff >> (uVar4 & 0xff));
      ((a->u).addressPrefix)->flags = ((a->u).addressPrefix)->flags | 8 - uVar4;
    }
    uVar2 = 1;
    *param_1 = a;
  }
  return uVar2;
}
