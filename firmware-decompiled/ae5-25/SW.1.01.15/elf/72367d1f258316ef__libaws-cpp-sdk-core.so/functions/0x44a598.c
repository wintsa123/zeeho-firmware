// 功能：销毁代理配置：释放主机字节缓冲，清理并释放 TLS 选项，释放代理策略引用并归还配置结构内存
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
