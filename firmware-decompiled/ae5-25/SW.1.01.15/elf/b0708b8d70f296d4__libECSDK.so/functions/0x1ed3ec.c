// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509V3_parse_list、sk_num、sk_pop_free、sk_value、ASN1_BIT_STRING_new，操作全局量 LAB_001ed46a、LAB_001ed440，根据条件分支处理，包含循环遍历。
// 名称：FUN_001ed3ec
// 地址：0x1ed3ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ed3ec(int *param_1,char *param_2)

{
  int *piVar1;
  _STACK *st;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 uVar5;
  char *__s2;
  int iVar6;
  ASN1_BIT_STRING *a;

  st = &X509V3_parse_list(param_2)->stack;
  if ((st == (_STACK *)0x0) || (iVar6 = 0, *param_1 != 0)) {
    return 0;
  }
  do {
    iVar2 = sk_num(st);
    if (iVar2 <= iVar6) {
      uVar5 = 1;
LAB_001ed46a:
      sk_pop_free(st,X509V3_conf_free);
      return uVar5;
    }
    pvVar3 = sk_value(st,iVar6);
    a = (ASN1_BIT_STRING *)*param_1;
    __s2 = *(char **)((int)pvVar3 + 4);
    if (a == (ASN1_BIT_STRING *)0x0) {
      a = ASN1_BIT_STRING_new();
      *param_1 = (int)a;
      if (a != (ASN1_BIT_STRING *)0x0) goto LAB_001ed440;
LAB_001ed468:
      uVar5 = 0;
      goto LAB_001ed46a;
    }
LAB_001ed440:
    piVar4 = &DAT_0031ecb8;
    while (iVar2 = strcmp((char *)piVar4[2],__s2), iVar2 != 0) {
      piVar1 = piVar4 + 4;
      piVar4 = piVar4 + 3;
      if (*piVar1 == 0) goto LAB_001ed468;
    }
    iVar2 = ASN1_BIT_STRING_set_bit(a,*piVar4,1);
    if ((iVar2 == 0) || (piVar4[1] == 0)) goto LAB_001ed468;
    iVar6 = iVar6 + 1;
  } while( true );
}
