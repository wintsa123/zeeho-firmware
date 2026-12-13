// 功能：功能未能确认；可见对 aws_hash_table_clean_up、aws_mem_release 的调用。
// 名称：aws_http_client_bootstrap_destroy
// 地址：0x421b9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_client_bootstrap_destroy(undefined4 *param_1)

{
  if (param_1[0x18] != 0) {
    aws_hash_table_clean_up(param_1[0x18]);
  }
  aws_mem_release(*param_1,param_1);
  return;
}
