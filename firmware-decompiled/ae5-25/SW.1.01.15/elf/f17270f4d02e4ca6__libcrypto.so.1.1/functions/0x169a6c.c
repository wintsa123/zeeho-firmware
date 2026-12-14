// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509V3_add_value_bool、X509V3_add_value_int，使用字符串 "CA"，返回处理结果。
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
