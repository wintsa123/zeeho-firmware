// 功能：功能未能确认；可见对 aws_linked_hash_table_clean_up、aws_mem_release 的调用。
// 名称：aws_cache_base_default_destroy
// 地址：0x55fafc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_cache_base_default_destroy(undefined4 *param_1)

{
  aws_linked_hash_table_clean_up(param_1 + 2);
  aws_mem_release(*param_1,param_1);
  return;
}
