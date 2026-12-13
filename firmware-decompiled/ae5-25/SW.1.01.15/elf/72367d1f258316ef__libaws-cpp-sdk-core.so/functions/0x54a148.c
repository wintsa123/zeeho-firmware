// 功能：功能未能确认；可见对 aws_string_destroy、aws_hash_table_clean_up 的调用。
// 名称：FUN_0054a148
// 地址：0x54a148
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0054a148(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_string_destroy(param_1[1]);
    aws_string_destroy(param_1[2]);
    aws_hash_table_clean_up(param_1 + 3);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
