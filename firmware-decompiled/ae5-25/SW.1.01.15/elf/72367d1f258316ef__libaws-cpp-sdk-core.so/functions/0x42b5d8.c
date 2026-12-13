// 功能：功能未能确认；可见对 aws_channel_thread_is_callers_thread、aws_fatal_assert 的调用。
// 名称：aws_h1_connection_try_write_outgoing_stream
// 地址：0x42b5d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_connection_try_write_outgoing_stream(int param_1)

{
  char cVar1;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x3ec);
  }
  if ((*(byte *)(param_1 + 0x168) & 0x10) == 0) {
    *(byte *)(param_1 + 0x168) = *(byte *)(param_1 + 0x168) | 0x10;
    FUN_0042b644(param_1,1);
  }
  return;
}
