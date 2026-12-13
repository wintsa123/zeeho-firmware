// 功能：功能未能确认；可见对 aws_json_value_destroy、aws_string_destroy 的调用。
// 名称：FUN_00555c84
// 地址：0x555c84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00555c84(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_json_value_destroy(param_1[4]);
    aws_string_destroy(param_1[7]);
    aws_hash_table_clean_up(param_1 + 6);
    aws_hash_table_clean_up(param_1 + 5);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
