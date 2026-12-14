// 功能：实现 i2v_ASN1_BIT_STRING：处理相关业务逻辑；调用 HintPreloadData、ASN1_BIT_STRING_get_bit、X509V3_add_value，根据条件分支处理，包含循环遍历。
// 名称：i2v_ASN1_BIT_STRING
// 地址：0x214714
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE *
i2v_ASN1_BIT_STRING(X509V3_EXT_METHOD *method,ASN1_BIT_STRING *bits,stack_st_CONF_VALUE *extlist)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  stack_st_CONF_VALUE *local_14;

  local_14 = extlist;
  if (*(int *)((int)method->usr_data + 4) != 0) {
    iVar3 = (int)method->usr_data + 0x58;
    do {
      while( true ) {
        HintPreloadData(iVar3);
        iVar2 = ASN1_BIT_STRING_get_bit(bits,*(int *)(iVar3 + -0x58));
        if (iVar2 == 0) break;
        HintPreloadData(iVar3);
        X509V3_add_value(*(char **)(iVar3 + -0x54),(char *)0x0,&local_14);
        piVar1 = (int *)(iVar3 + -0x48);
        iVar3 = iVar3 + 0xc;
        if (*piVar1 == 0) {
          return local_14;
        }
      }
      piVar1 = (int *)(iVar3 + -0x48);
      iVar3 = iVar3 + 0xc;
    } while (*piVar1 != 0);
  }
  return local_14;
}
