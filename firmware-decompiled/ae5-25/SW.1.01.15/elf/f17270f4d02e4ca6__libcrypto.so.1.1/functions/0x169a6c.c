// 功能：功能未能确认；可见对 X509V3_add_value_bool、X509V3_add_value_int 的调用。
// 名称：FUN_00169a6c
// 地址：0x169a6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE * FUN_00169a6c(undefined4 param_1,int *param_2,stack_st_CONF_VALUE *param_3)

{
  stack_st_CONF_VALUE *local_14 [2];

  local_14[0] = param_3;
  X509V3_add_value_bool("CA",*param_2,local_14);
  X509V3_add_value_int("pathlen",(ASN1_INTEGER *)param_2[1],local_14);
  return local_14[0];
}
