// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// 名称：i2v_GENERAL_NAMES
// 地址：0x1eb57c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE *
i2v_GENERAL_NAMES(X509V3_EXT_METHOD *method,GENERAL_NAMES *gen,stack_st_CONF_VALUE *extlist)

{
  _STACK *p_Var1;
  GENERAL_NAME *gen_00;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  while( true ) {
    iVar2 = sk_num(&gen->stack);
    if (iVar2 <= iVar3) break;
    gen_00 = sk_value(&gen->stack,iVar3);
    extlist = i2v_GENERAL_NAME(method,gen_00,extlist);
    iVar3 = iVar3 + 1;
  }
  if (extlist == (stack_st_CONF_VALUE *)0x0) {
    p_Var1 = sk_new_null();
    return (stack_st_CONF_VALUE *)p_Var1;
  }
  return extlist;
}
