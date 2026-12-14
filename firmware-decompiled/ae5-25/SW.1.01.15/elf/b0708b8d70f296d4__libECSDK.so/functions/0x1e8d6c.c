// 功能：实现 X509_VERIFY_PARAM_set1_policies：检查条件或比较数据并返回判断结果；调用 sk_pop_free、sk_new_null、sk_num、sk_value、OBJ_dup，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：X509_VERIFY_PARAM_set1_policies
// 地址：0x1e8d6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_set1_policies(X509_VERIFY_PARAM *param,stack_st_ASN1_OBJECT *policies)

{
  _STACK *p_Var1;
  ASN1_OBJECT *pAVar2;
  int iVar3;
  int iVar4;

  if (param == (X509_VERIFY_PARAM *)0x0) {
    return 0;
  }
  if (&param->policies->stack != (_STACK *)0x0) {
    sk_pop_free(&param->policies->stack,ASN1_OBJECT_free);
  }
  if (policies == (stack_st_ASN1_OBJECT *)0x0) {
    iVar4 = 1;
    param->policies = (stack_st_ASN1_OBJECT *)0x0;
  }
  else {
    p_Var1 = sk_new_null();
    param->policies = (stack_st_ASN1_OBJECT *)p_Var1;
    iVar4 = 0;
    if (p_Var1 == (_STACK *)0x0) {
      return 0;
    }
    do {
      iVar3 = sk_num(&policies->stack);
      if (iVar3 <= iVar4) {
        param->flags = param->flags | 0x80;
        return 1;
      }
      pAVar2 = sk_value(&policies->stack,iVar4);
      pAVar2 = OBJ_dup(pAVar2);
      if (pAVar2 == (ASN1_OBJECT *)0x0) {
        return 0;
      }
      iVar3 = sk_push(&param->policies->stack,pAVar2);
      iVar4 = iVar4 + 1;
    } while (iVar3 != 0);
    ASN1_OBJECT_free(pAVar2);
    iVar4 = 0;
  }
  return iVar4;
}
