// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_http2_message_new_response
// 地址：0x44ed64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http2_message_new_response(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x241);
  }
  uVar1 = FUN_0044ecc8(param_1,3);
  return uVar1;
}
