// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_http_message_get_protocol_version
// 地址：0x44ef18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_message_get_protocol_version(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x274);
  }
  return *(undefined4 *)(param_1 + 0x10);
}
