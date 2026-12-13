// 功能：功能未能确认；可见对 aws_byte_buf_clean_up 的调用。
// 名称：aws_system_environment_destroy_platform_impl
// 地址：0x577254
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_system_environment_destroy_platform_impl(int param_1)

{
  aws_byte_buf_clean_up(param_1 + 0x10);
  aws_byte_buf_clean_up(param_1 + 0x20);
  return;
}
