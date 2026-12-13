// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_http_server_get_listener_endpoint
// 地址：0x42356c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http_server_get_listener_endpoint(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("server",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x2fe);
  }
  return *(int *)(param_1 + 0x1c) + 4;
}
