// 功能：获取 H1 连接下游读窗口：校验线程与连接状态后，若通道槽存在则读取 aws_channel_slot_downstream_read_window，否则返回 0
// 名称：FUN_00429fd8
// 地址：0x429fd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00429fd8(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0xf7);
  }
  if ((*(byte *)(param_1 + 0x168) & 7) >> 2 != 1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection->thread_data.has_switched_protocols",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0xf8);
  }
  if (*(int *)(*(int *)(param_1 + 0x14) + 0xc) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = aws_channel_slot_downstream_read_window(*(undefined4 *)(param_1 + 0x14));
  }
  return uVar2;
}
