// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 POLICY_CONSTRAINTS_new、ERR_put_error、sk_num、sk_value、strcmp，使用字符串 "v3_pcons.c"，并访问全局量 LAB_001ef7b6，根据条件分支处理。
// 名称：FUN_001ef758
// 地址：0x1ef758
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

POLICY_CONSTRAINTS * FUN_001ef758(undefined4 param_1,undefined4 param_2,_STACK *param_3)

{
  POLICY_CONSTRAINTS *a;
  int iVar1;
  CONF_VALUE *value;
  int iVar2;
  char *__s1;

  a = POLICY_CONSTRAINTS_new();
  if (a == (POLICY_CONSTRAINTS *)0x0) {
    ERR_put_error(0x22,0x92,0x41,"v3_pcons.c",0x70);
  }
  else {
    iVar2 = 0;
    do {
      while( true ) {
        iVar1 = sk_num(param_3);
        if (iVar1 <= iVar2) {
          if (a->inhibitPolicyMapping != (ASN1_INTEGER *)0x0) {
            return a;
          }
          if (a->requireExplicitPolicy != (ASN1_INTEGER *)0x0) {
            return a;
          }
          ERR_put_error(0x22,0x92,0x97,"v3_pcons.c",0x83);
          goto LAB_001ef7b6;
        }
        value = sk_value(param_3,iVar2);
        __s1 = value->name;
        iVar1 = strcmp(__s1,"requireExplicitPolicy");
        if (iVar1 == 0) break;
        iVar1 = strcmp(__s1,"inhibitPolicyMapping");
        if (iVar1 != 0) {
          ERR_put_error(0x22,0x92,0x6a,"v3_pcons.c",0x7c);
          ERR_add_error_data(6,"section:",value->section,",name:",value->name,",value:",value->value
                            );
          goto LAB_001ef7b6;
        }
        iVar1 = X509V3_get_value_int(value,&a->inhibitPolicyMapping);
        iVar2 = iVar2 + 1;
        if (iVar1 == 0) goto LAB_001ef7b6;
      }
      iVar1 = X509V3_get_value_int(value,&a->requireExplicitPolicy);
      iVar2 = iVar2 + 1;
    } while (iVar1 != 0);
LAB_001ef7b6:
    POLICY_CONSTRAINTS_free(a);
  }
  return (POLICY_CONSTRAINTS *)0x0;
}
