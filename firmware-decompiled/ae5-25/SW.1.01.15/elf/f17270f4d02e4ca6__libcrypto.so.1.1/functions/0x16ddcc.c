// 功能：功能未能确认；可见对 X509V3_add_value_int 的调用。
// 名称：FUN_0016ddcc
// 地址：0x16ddcc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE *
FUN_0016ddcc(undefined4 param_1,undefined4 *param_2,stack_st_CONF_VALUE *param_3)

{
  stack_st_CONF_VALUE *local_14 [2];

  local_14[0] = param_3;
  X509V3_add_value_int("Require Explicit Policy",(ASN1_INTEGER *)*param_2,local_14);
  X509V3_add_value_int("Inhibit Policy Mapping",(ASN1_INTEGER *)param_2[1],local_14);
  return local_14[0];
}
