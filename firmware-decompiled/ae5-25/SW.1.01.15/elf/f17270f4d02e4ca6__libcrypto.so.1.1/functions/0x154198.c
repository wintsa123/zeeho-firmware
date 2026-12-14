// 功能：内部函数：作为内部辅助例程执行数据处理；调用 OBJ_cmp、ASN1_TYPE_get、ASN1_STRING_length、ASN1_STRING_get0_data、memcmp，使用字符串 "crypto/ts/ts_rsp_verify.c"，并访问全局量 LAB_001541c4，根据条件分支处理。
// 名称：FUN_00154198
// 地址：0x154198
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00154198(undefined4 *param_1,void *param_2,size_t param_3,undefined4 *param_4)

{
  int iVar1;
  ASN1_TYPE *a;
  size_t sVar2;
  void *__s2;
  undefined4 *puVar3;

  if (param_1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*param_4;
    iVar1 = OBJ_cmp((ASN1_OBJECT *)*param_1,(ASN1_OBJECT *)*puVar3);
    if (((iVar1 != 0) ||
        (((ASN1_TYPE *)param_1[1] != (ASN1_TYPE *)0x0 &&
         (iVar1 = ASN1_TYPE_get((ASN1_TYPE *)param_1[1]), iVar1 != 5)))) ||
       ((a = (ASN1_TYPE *)puVar3[1], a != (ASN1_TYPE *)0x0 && (iVar1 = ASN1_TYPE_get(a), iVar1 != 5)
        ))) goto LAB_001541c4;
  }
  sVar2 = ASN1_STRING_length((ASN1_STRING *)param_4[1]);
  if (sVar2 == param_3) {
    __s2 = (void *)ASN1_STRING_get0_data(param_4[1]);
    iVar1 = memcmp(param_2,__s2,param_3);
    if (iVar1 == 0) {
      return 1;
    }
  }
LAB_001541c4:
  ERR_put_error(0x2f,100,0x67,"crypto/ts/ts_rsp_verify.c",0x283);
  return 0;
}
