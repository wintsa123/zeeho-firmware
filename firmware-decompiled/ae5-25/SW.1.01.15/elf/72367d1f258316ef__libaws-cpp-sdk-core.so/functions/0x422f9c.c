// 功能：功能未能确认；可见对 aws_server_bootstrap_release、aws_hash_table_clean_up 的调用。
// 名称：FUN_00422f9c
// 地址：0x422f9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00422f9c(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_server_bootstrap_release(param_1[1]);
    if (param_1[6] != 0) {
      (*(code *)param_1[6])(param_1[4]);
    }
    aws_hash_table_clean_up(param_1 + 0x10);
    aws_mutex_clean_up(param_1 + 8);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
