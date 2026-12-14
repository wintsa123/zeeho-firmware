// 功能：系统环境对象销毁回调：对象非空时先调用 aws_system_environment_destroy_platform_impl 清理平台相关字段，再按对象首字段保存的分配器调用 aws_mem_release 释放自身。
// 名称：s_destroy_env
// 地址：0x56ea04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_destroy_env(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_system_environment_destroy_platform_impl(param_1);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
