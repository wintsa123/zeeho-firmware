// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_future_impl_get_error
// 地址：0x45a4a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_future_impl_get_error(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("future != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0xb9);
  }
  if ((*(byte *)(param_1 + 0x83) & 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("future->is_done && \"Cannot get error before future is done\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0xbb);
  }
  return *(undefined4 *)(param_1 + 0x7c);
}
