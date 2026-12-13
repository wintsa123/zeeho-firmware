// 功能：功能未能确认；可见对 aws_string_destroy_secure 的调用。
// 名称：aws_run_command_result_cleanup
// 地址：0x56d95e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_run_command_result_cleanup(int param_1)

{
  if (param_1 != 0) {
    aws_string_destroy_secure(*(undefined4 *)(param_1 + 4));
    aws_string_destroy_secure(*(undefined4 *)(param_1 + 8));
  }
  return;
}
