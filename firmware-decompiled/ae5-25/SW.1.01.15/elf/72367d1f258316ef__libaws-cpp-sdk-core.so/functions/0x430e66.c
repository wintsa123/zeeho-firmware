// 功能：销毁 H1 chunk 对象：释放其持有的输入流引用，并把对象及整块分配内存归还给分配器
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
