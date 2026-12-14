// 功能：停止 HTTP 连接接受新请求：断言连接非空后调用 vtable 槽 +0x3c。
// 名称：aws_http_connection_stop_new_requests
// 地址：0x422378
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_connection_stop_new_requests(int *param_1)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x103);
  }
  (**(code **)(*param_1 + 0x3c))(param_1);
  return;
}
