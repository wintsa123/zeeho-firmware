// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_http2_connection_ping
// 地址：0x422510
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_http2_connection_ping(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,299);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection->vtable",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,300);
  }
  if (param_1[7] != 3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection->http_version == AWS_HTTP_VERSION_2",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x12d);
  }
  uVar1 = (**(code **)(*param_1 + 0x50))(param_1,param_2,param_3,param_4);
  return uVar1;
}
