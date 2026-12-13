// 功能：功能未能确认；可见对 aws_byte_buf_clean_up、aws_tls_connection_options_clean_up 的调用。
// 名称：aws_http_proxy_config_destroy
// 地址：0x44a598
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_proxy_config_destroy(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_byte_buf_clean_up(param_1 + 2);
    if (param_1[7] != 0) {
      aws_tls_connection_options_clean_up(param_1[7]);
      aws_mem_release(*param_1,param_1[7]);
    }
    aws_http_proxy_strategy_release(param_1[8]);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
