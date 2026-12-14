// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509V3_add_value_int，使用字符串 "Require Explicit Policy"。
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
