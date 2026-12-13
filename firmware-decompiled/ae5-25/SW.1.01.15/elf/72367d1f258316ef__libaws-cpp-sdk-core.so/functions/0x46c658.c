// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_socket_handler_get_socket
// 地址：0x46c658
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_handler_get_socket(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("handler",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/socket_channel_handler.c"
                     ,0x1af);
  }
  return **(undefined4 **)(param_1 + 0xc);
}
