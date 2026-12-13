// 功能：功能未能确认；可见对 aws_fatal_assert、aws_string_destroy 的调用。
// 名称：aws_http_message_release
// 地址：0x44edb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_message_release(int *param_1)

{
  int iVar1;

  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!message || message->allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x24b);
  }
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_0044db86(param_1 + 3,1);
    if (iVar1 == 1) {
      if (param_1[7] != 0) {
        aws_string_destroy(*(undefined4 *)param_1[7]);
        aws_string_destroy(*(undefined4 *)(param_1[7] + 4));
      }
      aws_http_headers_release(param_1[1]);
      aws_input_stream_release(param_1[2]);
      aws_mem_release(*param_1,param_1);
    }
    else if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("prev_refcount != 0",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                       ,0x25b);
    }
  }
  return 0;
}
