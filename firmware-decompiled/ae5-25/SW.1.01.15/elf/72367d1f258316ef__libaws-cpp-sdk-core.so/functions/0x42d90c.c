// 功能：获取 H1 连接统计对象：断言调用方位于连接通道线程，返回连接内嵌在 offset 0x138 的统计结构指针
// 名称：aws_h1_connection_get_statistics
// 地址：0x42d90c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_h1_connection_get_statistics(int param_1)

{
  char cVar1;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x88d);
  }
  return param_1 + 0x138;
}
