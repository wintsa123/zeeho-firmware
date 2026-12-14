// 功能：把 headers 写入缓冲区：计算所需字节数，aws_byte_buf_from_empty_array 建立输出视图，再调用内部 write_headers_to_buffer 完成序列化。
// 名称：aws_event_stream_write_headers_to_buffer
// 地址：0x403104
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_write_headers_to_buffer(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_1c [4];
  undefined4 local_c;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("buffer",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0xda);
  }
  local_c = aws_event_stream_compute_headers_required_buffer_len(param_1);
  aws_byte_buf_from_empty_array(local_1c,param_2,local_c);
  iVar1 = aws_event_stream_write_headers_to_buffer_safe(param_1,local_1c);
  if (iVar1 != 0) {
    local_1c[0] = 0;
  }
  return local_1c[0];
}
