// 功能：功能未能确认；可见对 aws_string_destroy、aws_string_new_from_c_str 的调用。
// 名称：aws_tls_ctx_options_set_alpn_list
// 地址：0x46e9b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_tls_ctx_options_set_alpn_list(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  aws_string_destroy(param_1[8]);
  uVar1 = aws_string_new_from_c_str(*param_1,param_2);
  param_1[8] = uVar1;
  if (param_1[8] == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
