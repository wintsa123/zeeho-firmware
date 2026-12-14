// 功能：获取 HTTP 服务器的监听端点：断言 server 非空后返回 server->socket_listener + 4 的端点字段地址。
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
