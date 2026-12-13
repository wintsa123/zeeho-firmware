// 功能：功能未能确认；可见对 aws_system_environment_destroy_platform_impl、aws_mem_release 的调用。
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
