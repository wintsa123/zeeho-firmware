// 功能：功能未能确认；可见对 aws_fatal_assert、aws_channel_get_first_slot 的调用。
// 名称：aws_http_connection_get_remote_endpoint
// 地址：0x4229b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http_connection_get_remote_endpoint(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x174);
  }
  iVar1 = aws_channel_get_first_slot(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  iVar1 = aws_socket_handler_get_socket(*(undefined4 *)(iVar1 + 0x10));
  return iVar1 + 0x74;
}
