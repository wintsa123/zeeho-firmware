// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BASIC_CONSTRAINTS_new、ERR_put_error、sk_num、sk_value、X509V3_get_value_bool，使用字符串 "v3_bcons.c"，并访问全局量 LAB_0021468e，根据条件分支处理。
// 名称：FUN_0021463c
// 地址：0x21463c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BASIC_CONSTRAINTS * FUN_0021463c(undefined4 param_1,undefined4 param_2,_STACK *param_3)

{
  BASIC_CONSTRAINTS *a;
  int iVar1;
  CONF_VALUE *value;
  char *__s1;
  int iVar2;

  a = BASIC_CONSTRAINTS_new();
  if (a == (BASIC_CONSTRAINTS *)0x0) {
    ERR_put_error(0x22,0x66,0x41,"v3_bcons.c",0x6f);
  }
  else {
    iVar2 = 0;
    do {
      while( true ) {
        iVar1 = sk_num(param_3);
        if (iVar1 <= iVar2) {
          return a;
        }
        value = sk_value(param_3,iVar2);
        __s1 = value->name;
        if (((*__s1 != 'C') || (__s1[1] != 'A')) || (__s1[2] != '\0')) break;
        iVar1 = X509V3_get_value_bool(value,&a->ca);
        iVar2 = iVar2 + 1;
        if (iVar1 == 0) goto LAB_0021468e;
      }
      iVar1 = strcmp(__s1,"pathlen");
      if (iVar1 != 0) {
        ERR_put_error(0x22,0x66,0x6a,"v3_bcons.c",0x7b);
        ERR_add_error_data(6,"section:",value->section,",name:",value->name,",value:",value->value);
        break;
      }
      iVar1 = X509V3_get_value_int(value,&a->pathlen);
      iVar2 = iVar2 + 1;
    } while (iVar1 != 0);
LAB_0021468e:
    BASIC_CONSTRAINTS_free(a);
  }
  return (BASIC_CONSTRAINTS *)0x0;
}
