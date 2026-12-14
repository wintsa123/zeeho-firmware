// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR_put_error、ASN1_STRING_type_new、strlen、ASN1_STRING_set、ASN1_STRING_free，使用字符串 "v3_ia5.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00215270
// 地址：0x215270
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING * FUN_00215270(undefined4 param_1,undefined4 param_2,char *param_3)

{
  ASN1_STRING *str;
  size_t len;
  int iVar1;

  if (param_3 == (char *)0x0) {
    ERR_put_error(0x22,100,0x6b,"v3_ia5.c",0x66);
  }
  else {
    str = ASN1_STRING_type_new(0x16);
    if (str != (ASN1_STRING *)0x0) {
      len = strlen(param_3);
      iVar1 = ASN1_STRING_set(str,param_3,len);
      if (iVar1 != 0) {
        return str;
      }
      ASN1_STRING_free(str);
    }
    ERR_put_error(0x22,100,0x41,"v3_ia5.c",0x75);
  }
  return (ASN1_STRING *)0x0;
}
