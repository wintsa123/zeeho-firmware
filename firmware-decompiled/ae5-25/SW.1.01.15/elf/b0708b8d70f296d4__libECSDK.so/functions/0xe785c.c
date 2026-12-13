// 功能：通过过程链接表转发对 i2v_GENERAL_NAME 的调用。
// 名称：i2v_GENERAL_NAME
// 地址：0xe785c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE *
i2v_GENERAL_NAME(X509V3_EXT_METHOD *method,GENERAL_NAME *gen,stack_st_CONF_VALUE *ret)

{
  stack_st_CONF_VALUE *psVar1;

  psVar1 = i2v_GENERAL_NAME(method,gen,ret);
  return psVar1;
}
