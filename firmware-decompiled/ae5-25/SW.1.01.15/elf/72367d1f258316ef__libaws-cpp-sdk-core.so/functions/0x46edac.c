// 功能：功能未能确认；可见对 aws_tls_ctx_release、aws_string_destroy 的调用。
// 名称：aws_tls_connection_options_clean_up
// 地址：0x46edac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_tls_connection_options_clean_up(int *param_1)

{
  aws_tls_ctx_release(param_1[6]);
  if (*param_1 != 0) {
    aws_string_destroy(*param_1);
  }
  if (param_1[1] != 0) {
    aws_string_destroy(param_1[1]);
  }
  memset(param_1,0,0x24);
  return;
}
