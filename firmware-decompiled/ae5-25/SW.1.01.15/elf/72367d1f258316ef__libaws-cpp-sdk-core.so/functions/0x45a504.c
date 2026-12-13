// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_future_impl_get_result_address
// 地址：0x45a504
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_future_impl_get_result_address(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("future != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0xc0);
  }
  if ((*(byte *)(param_1 + 0x83) & 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("future->is_done && \"Cannot get result before future is done\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0xc2);
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!future->error_code && \"Cannot get result from future that failed with an error\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0xc3);
  }
  if ((*(byte *)(param_1 + 0x83) & 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("future->owns_result && \"Result was already moved from future\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0xc4);
  }
  return param_1 + 0x88;
}
