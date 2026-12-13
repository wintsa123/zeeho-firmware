// 功能：功能未能确认；可见对 X509_check_purpose 的调用。
// 名称：X509_get_extended_key_usage
// 地址：0x16f4c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_void * X509_get_extended_key_usage(X509 *param_1)

{
  stack_st_void *psVar1;

  X509_check_purpose(param_1,-1,-1);
  if (param_1[1].references << 0x1d < 0) {
    psVar1 = param_1[1].ex_data.sk;
  }
  else {
    psVar1 = (stack_st_void *)0xffffffff;
  }
  return psVar1;
}
