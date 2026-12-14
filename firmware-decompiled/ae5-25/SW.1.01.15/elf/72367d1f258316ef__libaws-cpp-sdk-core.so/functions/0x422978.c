// 功能：获取 HTTP 连接所属的 aws_channel：断言连接非空后从连接->slot 结构返回 channel。
// 名称：aws_http_connection_get_channel
// 地址：0x422978
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_connection_get_channel(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x16e);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
}
