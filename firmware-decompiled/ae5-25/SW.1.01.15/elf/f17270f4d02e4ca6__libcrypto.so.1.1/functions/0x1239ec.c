// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_printf、i2a_ASN1_OBJECT、i2a_ASN1_STRING、i2a_ASN1_INTEGER，使用字符串 "%*sCertificate ID: "，读写参数对象字段，返回处理结果。
// 名称：FUN_001239ec
// 地址：0x1239ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001239ec(BIO *param_1,undefined4 *param_2,int param_3)

{
  int param2;

  param2 = param_3 + 2;
  BIO_printf(param_1,"%*sCertificate ID:\n",param_3,"");
  BIO_printf(param_1,"%*sHash Algorithm: ",param2,"");
  i2a_ASN1_OBJECT(param_1,(ASN1_OBJECT *)*param_2);
  BIO_printf(param_1,"\n%*sIssuer Name Hash: ",param2,"");
  i2a_ASN1_STRING(param_1,(ASN1_STRING *)(param_2 + 2),0);
  BIO_printf(param_1,"\n%*sIssuer Key Hash: ",param2,"");
  i2a_ASN1_STRING(param_1,(ASN1_STRING *)(param_2 + 6),0);
  BIO_printf(param_1,"\n%*sSerial Number: ",param2,"");
  i2a_ASN1_INTEGER(param_1,(ASN1_INTEGER *)(param_2 + 10));
  BIO_printf(param_1,"\n");
  return 1;
}
