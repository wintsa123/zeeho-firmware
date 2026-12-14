// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509V3_parse_list、OPENSSL_sk_num、OPENSSL_sk_value、ASN1_BIT_STRING_new、strcmp，操作全局量 LAB_0016b3c6、DAT_001d5a1c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0016b3a8
// 地址：0x16b3a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0016b3a8(int *param_1,char *param_2)

{
  int *piVar1;
  stack_st_CONF_VALUE *psVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  ASN1_BIT_STRING *a;
  char *__s2;

  psVar2 = X509V3_parse_list(param_2);
  uVar4 = 0;
  if (psVar2 != (stack_st_CONF_VALUE *)0x0) {
    iVar6 = 0;
    if (*param_1 == 0) {
      for (; iVar3 = OPENSSL_sk_num(psVar2), iVar6 < iVar3; iVar6 = iVar6 + 1) {
        iVar3 = OPENSSL_sk_value(psVar2,iVar6);
        a = (ASN1_BIT_STRING *)*param_1;
        __s2 = *(char **)(iVar3 + 4);
        if (a == (ASN1_BIT_STRING *)0x0) {
          a = ASN1_BIT_STRING_new();
          *param_1 = (int)a;
          if (a == (ASN1_BIT_STRING *)0x0) goto LAB_0016b3c6;
        }
        piVar5 = &DAT_001d5a1c;
        while (iVar3 = strcmp((char *)piVar5[2],__s2), iVar3 != 0) {
          piVar1 = piVar5 + 4;
          piVar5 = piVar5 + 3;
          if (*piVar1 == 0) goto LAB_0016b3c6;
        }
        iVar3 = ASN1_BIT_STRING_set_bit(a,*piVar5,1);
        if ((iVar3 == 0) || (piVar5[1] == 0)) goto LAB_0016b3c6;
      }
      uVar4 = 1;
    }
    else {
LAB_0016b3c6:
      uVar4 = 0;
    }
    OPENSSL_sk_pop_free(psVar2,X509V3_conf_free + 1);
  }
  return uVar4;
}
