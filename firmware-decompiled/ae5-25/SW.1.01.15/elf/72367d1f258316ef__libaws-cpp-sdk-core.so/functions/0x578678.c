// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_log_formatter_clean_up
// 地址：0x578678
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_log_formatter_clean_up(int *param_1)

{
  if (*(int *)(*param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("formatter->vtable->clean_up",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/log_formatter.c"
                     ,0x129);
  }
  (**(code **)(*param_1 + 4))(param_1);
  return;
}
