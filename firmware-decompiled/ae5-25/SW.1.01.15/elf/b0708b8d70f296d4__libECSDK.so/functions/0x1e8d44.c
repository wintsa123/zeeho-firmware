// 功能：实现 X509_VERIFY_PARAM_add0_policy：检查条件或比较数据并返回判断结果；调用 sk_new_null、sk_push，根据条件分支处理，返回处理结果。
// 名称：X509_VERIFY_PARAM_add0_policy
// 地址：0x1e8d44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_add0_policy(X509_VERIFY_PARAM *param,ASN1_OBJECT *policy)

{
  _STACK *st;
  int iVar1;

  st = &param->policies->stack;
  if (st == (_STACK *)0x0) {
    st = sk_new_null();
    param->policies = (stack_st_ASN1_OBJECT *)st;
    if (st == (_STACK *)0x0) {
      return 0;
    }
  }
  iVar1 = sk_push(st,policy);
  return (uint)(iVar1 != 0);
}
