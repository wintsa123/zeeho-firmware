// 功能：HTTP/2 修改连接 SETTINGS：断言对象、vtable 及 HTTP 版本为 2 后转发 vtable 槽 +0x4c。
// 名称：aws_http2_connection_change_settings
// 地址：0x422478
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_http2_connection_change_settings
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x11f);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection->vtable",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x120);
  }
  if (param_1[7] != 3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection->http_version == AWS_HTTP_VERSION_2",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x121);
  }
  uVar1 = (**(code **)(*param_1 + 0x4c))(param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}
