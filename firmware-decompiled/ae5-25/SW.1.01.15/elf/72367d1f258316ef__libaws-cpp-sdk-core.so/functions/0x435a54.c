// 功能：功能未能确认；可见对 aws_channel_thread_is_callers_thread、aws_fatal_assert 的调用。
// 名称：aws_h2_try_write_outgoing_frames
// 地址：0x435a54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h2_try_write_outgoing_frames(int param_1)

{
  char cVar1;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x39a);
  }
  if (*(char *)(param_1 + 0x142) == '\0') {
    *(undefined1 *)(param_1 + 0x142) = 1;
    FUN_004350d4(param_1,1);
  }
  return;
}
