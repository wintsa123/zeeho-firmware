// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_http_stream_get_connection
// 地址：0x450548
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_stream_get_connection(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x482);
  }
  return *(undefined4 *)(param_1 + 8);
}
