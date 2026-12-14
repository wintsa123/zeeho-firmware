// 功能：销毁端点规则引擎：释放规则集与分区配置引用并归还对象；入参 param_1，返回无返回值。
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
