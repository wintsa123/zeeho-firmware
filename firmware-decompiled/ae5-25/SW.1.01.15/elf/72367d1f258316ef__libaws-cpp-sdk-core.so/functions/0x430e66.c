// 功能：功能未能确认；可见对 aws_fatal_assert、aws_input_stream_release 的调用。
// 名称：aws_h1_chunk_destroy
// 地址：0x430e66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_chunk_destroy(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("chunk",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0x22e);
  }
  aws_input_stream_release(param_1[1]);
  aws_mem_release(*param_1,param_1);
  return;
}
