// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_INTEGER_get、BIO_printf、ld、sk_num、sk_value，使用字符串 "%*sVersion: %ld (0x%lX)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001ec3d8
// 地址：0x1ec3d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ec3d8(undefined4 param_1,undefined4 *param_2,BIO *param_3,int param_4)

{
  ulong param5;
  undefined4 *puVar1;
  char *param4;
  int iVar2;
  int iVar3;

  param5 = ASN1_INTEGER_get((ASN1_INTEGER *)*param_2);
  BIO_printf(param_3,"%*sVersion: %ld (0x%lX)",param_4,"",param5 + 1,param5);
  iVar3 = 0;
  while( true ) {
    iVar2 = sk_num((_STACK *)param_2[1]);
    if (iVar2 <= iVar3) break;
    puVar1 = sk_value((_STACK *)param_2[1],iVar3);
    param4 = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,(ASN1_INTEGER *)*puVar1);
    BIO_printf(param_3,"\n%*sZone: %s, User: ",param_4,"",param4);
    CRYPTO_free(param4);
    ASN1_STRING_print(param_3,(ASN1_STRING *)puVar1[1]);
    iVar3 = iVar3 + 1;
  }
  return 1;
}
