// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_txt2obj、ERR_put_error、ERR_add_error_data、ASN1_OBJECT_free、ASN1_STRING_free，使用字符串 "v3_conf.c"，并访问全局量 LAB_00214914，根据条件分支处理。
// 名称：FUN_0021486c
// 地址：0x21486c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION *
FUN_0021486c(char *param_1,char *param_2,int param_3,int param_4,X509V3_CTX *param_5)

{
  ASN1_OBJECT *a;
  ASN1_TYPE *a_00;
  ASN1_STRING *data;
  X509_EXTENSION *pXVar1;
  uchar *ptr;
  int local_20;
  uchar *local_1c;

  a = OBJ_txt2obj(param_1,0);
  if (a == (ASN1_OBJECT *)0x0) {
    ERR_put_error(0x22,0x74,0x73,"v3_conf.c",0x113);
    ERR_add_error_data(2,"name=",param_1);
    ASN1_OBJECT_free((ASN1_OBJECT *)0x0);
    ASN1_STRING_free((ASN1_STRING *)0x0);
    pXVar1 = (X509_EXTENSION *)0x0;
  }
  else {
    if (param_4 == 1) {
      ptr = string_to_hex(param_2,&local_20);
    }
    else {
      if (param_4 != 2) goto LAB_00214914;
      local_1c = (uchar *)0x0;
      a_00 = ASN1_generate_v3(param_2,param_5);
      if (a_00 == (ASN1_TYPE *)0x0) goto LAB_00214914;
      local_20 = i2d_ASN1_TYPE(a_00,&local_1c);
      ASN1_TYPE_free(a_00);
      ptr = local_1c;
    }
    if (ptr == (uchar *)0x0) {
LAB_00214914:
      ERR_put_error(0x22,0x74,0x74,"v3_conf.c",0x11f);
      ERR_add_error_data(2,"value=",param_2);
      ASN1_OBJECT_free(a);
      ASN1_STRING_free((ASN1_STRING *)0x0);
      return (X509_EXTENSION *)0x0;
    }
    data = ASN1_STRING_type_new(4);
    if (data == (ASN1_STRING *)0x0) {
      ERR_put_error(0x22,0x74,0x41,"v3_conf.c",0x125);
      ASN1_OBJECT_free(a);
      ASN1_STRING_free((ASN1_STRING *)0x0);
      CRYPTO_free(ptr);
      return (X509_EXTENSION *)0x0;
    }
    data->data = ptr;
    data->length = local_20;
    pXVar1 = X509_EXTENSION_create_by_OBJ((X509_EXTENSION **)0x0,a,param_3,data);
    ASN1_OBJECT_free(a);
    ASN1_STRING_free(data);
  }
  return pXVar1;
}
