// 功能：功能未能确认；可见对 aws_fatal_assert、aws_channel_thread_is_callers_thread 的调用。
// 名称：aws_h2_connection_shutdown_due_to_write_err
// 地址：0x434440
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h2_connection_shutdown_due_to_write_err(int param_1,int param_2)

{
  char cVar1;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("error_code",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x11d);
  }
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x11e);
  }
  if (*(char *)(param_1 + 0x205) == '\0') {
    FUN_004342e2(param_1,0,1,1,param_2);
  }
  else {
    FUN_004393b0(param_1);
  }
  return;
}
