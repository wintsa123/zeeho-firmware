// 功能：功能未能确认；可见对 aws_fatal_assert、aws_http2_headers_set_response_status 的调用。
// 名称：aws_http_message_set_response_status
// 地址：0x44f3c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_message_set_response_status(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("response_message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x2ee);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("response_message->response_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x2ef);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar1 = FUN_0044cc3c(0x26);
  }
  else if ((param_2 < 0) || (999 < param_2)) {
    uVar1 = FUN_0044cc3c(0x807);
  }
  else if (*(int *)(param_1 + 0x10) == 2) {
    **(int **)(param_1 + 0x20) = param_2;
    uVar1 = 0;
  }
  else if (*(int *)(param_1 + 0x10) == 3) {
    uVar1 = aws_http2_headers_set_response_status(*(undefined4 *)(param_1 + 4),param_2);
  }
  else {
    uVar1 = FUN_0044cc3c(0x25);
  }
  return uVar1;
}
