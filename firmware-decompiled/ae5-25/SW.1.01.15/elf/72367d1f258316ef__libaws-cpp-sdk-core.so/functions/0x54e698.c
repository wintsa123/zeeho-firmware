// 功能：功能未能确认；可见对 aws_endpoints_ruleset_release、aws_partitions_config_release 的调用。
// 名称：FUN_0054e698
// 地址：0x54e698
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0054e698(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_endpoints_ruleset_release(param_1[4]);
    aws_partitions_config_release(param_1[5]);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
