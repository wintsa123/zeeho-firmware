// 功能：功能未能确认；可见对 aws_hash_table_clean_up、aws_http_connection_release 的调用。
// 名称：aws_http_proxy_user_data_destroy
// 地址：0x44812c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_proxy_user_data_destroy(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_hash_table_clean_up(param_1 + 0x1e);
    if ((param_1[4] != 0) && (*(int *)(param_1[0x23] + 4) == 2)) {
      aws_http_connection_release(param_1[4]);
      param_1[4] = 0;
    }
    aws_string_destroy(param_1[9]);
    if (param_1[0x23] != 0) {
      aws_http_proxy_config_destroy(param_1[0x23]);
    }
    if (param_1[0xc] != 0) {
      aws_tls_connection_options_clean_up(param_1[0xc]);
      aws_mem_release(*param_1,param_1[0xc]);
    }
    aws_http_proxy_negotiator_release(param_1[8]);
    aws_client_bootstrap_release(param_1[0xd]);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
