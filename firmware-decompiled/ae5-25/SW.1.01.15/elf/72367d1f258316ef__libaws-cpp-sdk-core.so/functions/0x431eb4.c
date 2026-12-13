// 功能：功能未能确认；可见对 aws_fatal_assert、aws_h1_encoder_message_clean_up 的调用。
// 名称：FUN_00431eb4
// 地址：0x431eb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00431eb4(int param_1)

{
  char cVar1;

  if (*(int *)(param_1 + 0x1a4) == 1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream->synced_data.api_state != AWS_H1_STREAM_API_STATE_ACTIVE && \"Stream should be complete (or never-activated) when stream destroyed\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_stream.c"
                     ,0x12);
  }
  cVar1 = FUN_004319f2(param_1 + 0x140);
  if ((cVar1 != '\x01') || (cVar1 = FUN_004319f2(param_1 + 400), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&stream->thread_data.pending_chunk_list) && aws_linked_list_empty(&stream->synced_data.pending_chunk_list) && \"Chunks should be marked complete before stream destroyed\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_stream.c"
                     ,0x15);
  }
  aws_h1_encoder_message_clean_up(param_1 + 0xf8);
  aws_byte_buf_clean_up(param_1 + 300);
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  return;
}
