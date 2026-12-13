// 功能：功能未能确认；可见对 aws_fatal_assert、aws_http_message_is_response 的调用。
// 名称：aws_http_stream_send_response
// 地址：0x450334
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_stream_send_response(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x456);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("response",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x457);
  }
  cVar1 = aws_http_message_is_response(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_http_message_is_response(response)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x458);
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x34))(param_1,param_2);
  return uVar2;
}
