// 功能：功能未能确认；可见对 aws_hash_table_clean_up、aws_mutex_clean_up 的调用。
// 名称：FUN_00406774
// 地址：0x406774
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00406774(undefined4 *param_1)

{
  aws_hash_table_clean_up(param_1 + 0xe);
  aws_mutex_clean_up(param_1 + 0xf);
  if (param_1[4] != 0) {
    aws_string_destroy(param_1[4]);
  }
  aws_system_environment_release(param_1[0x16]);
  aws_mem_release(*param_1,param_1);
  return;
}
