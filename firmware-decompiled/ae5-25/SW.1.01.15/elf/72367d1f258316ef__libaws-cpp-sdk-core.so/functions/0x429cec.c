// 功能：在 H1 连接上记录关闭原因并停机：校验关闭标志，按调用线程设置本地/远程关闭位，写入错误码 0x80a，必要时打日志并调用 aws_channel_shutdown
// 名称：FUN_00429cec
// 地址：0x429cec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00429cec(int param_1,char param_2,char param_3,char param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;

  if (((param_2 != '\x01') && (param_3 != '\x01')) && (param_4 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stop_reading || stop_writing || schedule_shutdown",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x8e);
  }
  if (param_2 != '\0') {
    cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)"
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                       ,0x91);
    }
    *(byte *)(param_1 + 0x168) = *(byte *)(param_1 + 0x168) | 1;
  }
  if (param_3 != '\0') {
    cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)"
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                       ,0x96);
    }
    *(byte *)(param_1 + 0x168) = *(byte *)(param_1 + 0x168) | 2;
  }
  aws_h1_connection_lock_synced_data(param_1);
  *(byte *)(param_1 + 0x1a4) = *(byte *)(param_1 + 0x1a4) & 0xfd;
  *(undefined4 *)(param_1 + 0x1a0) = 0x80a;
  aws_h1_connection_unlock_synced_data(param_1);
  if (param_4 != '\0') {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 3 < uVar3)) {
      pcVar5 = *(code **)*piVar2;
      uVar4 = aws_error_name(param_5);
      (*pcVar5)(piVar2,4,0x801,"id=%p: Shutting down connection with error code %d (%s).",param_1,
                param_5,uVar4);
    }
    aws_channel_shutdown(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),param_5);
  }
  return;
}
