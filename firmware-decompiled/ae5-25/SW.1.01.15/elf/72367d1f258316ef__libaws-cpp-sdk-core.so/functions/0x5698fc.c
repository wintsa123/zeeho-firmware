// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_logger_clean_up
// 地址：0x5698fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_logger_clean_up(int *param_1)

{
  if (*(int *)(*param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("logger->vtable->clean_up != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/logging.c"
                     ,299);
  }
  (**(code **)(*param_1 + 8))(param_1);
  return;
}
