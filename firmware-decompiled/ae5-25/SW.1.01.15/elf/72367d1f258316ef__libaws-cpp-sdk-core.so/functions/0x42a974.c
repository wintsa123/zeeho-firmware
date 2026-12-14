// 功能：结束 H1 流并回收：取消首字节超时任务，按条件在升级成功时切换协议，忽略响应已收完/发完情况下的错误码，摘链并记录完成日志，最终按 Connection:close 关闭连接并更新流状态
// 名称：FUN_0042a974
// 地址：0x42a974
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042a974(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int local_48;

  iVar6 = *(int *)(param_1 + 8);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x237);
  }
  local_48 = param_2;
  if (((param_2 == 0) && (iVar2 = FUN_0042a828(param_1), iVar2 != 0)) &&
     (iVar2 = FUN_0042a86c(iVar6), iVar2 != 0)) {
    local_48 = 0x824;
    FUN_00429e5c(iVar6,0x824);
  }
  if ((*(int *)(param_1 + 0xa8) != 0) && (*(int *)(*(int *)(param_1 + 0xa8) + 0x10) != 0)) {
    uVar3 = aws_channel_get_event_loop(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4));
    aws_event_loop_cancel_task(uVar3,*(int *)(param_1 + 0xa8) + 0x10);
  }
  if (local_48 != 0) {
    if ((*(int *)(param_1 + 0xa8) != 0) && (*(char *)(param_1 + 0x129) != '\0')) {
      piVar4 = (int *)aws_logger_get();
      if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x805), 4 < uVar5)) {
        pcVar7 = *(code **)*piVar4;
        uVar3 = aws_error_name(local_48);
        (*pcVar7)(piVar4,5,0x805,
                  "id=%p: Ignoring error code %d (%s). The response has been fully received,so the stream will complete successfully."
                  ,param_1,local_48,uVar3);
      }
      local_48 = 0;
    }
    if ((*(int *)(param_1 + 0xac) != 0) && (*(char *)(param_1 + 0x128) != '\0')) {
      piVar4 = (int *)aws_logger_get();
      if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x805), 4 < uVar5)) {
        pcVar7 = *(code **)*piVar4;
        uVar3 = aws_error_name(local_48);
        (*pcVar7)(piVar4,5,0x805,
                  "id=%p: Ignoring error code %d (%s). The response has been fully sent, so the stream will complete successfully"
                  ,param_1,local_48,uVar3);
      }
      local_48 = 0;
    }
  }
  FUN_004297ec(param_1 + 0xb0);
  if (local_48 == 0) {
    if (*(int *)(param_1 + 0xa8) == 0) {
      if (*(int *)(param_1 + 0xac) == 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("stream->base.server_data",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                         ,0x27b);
      }
      piVar4 = (int *)aws_logger_get();
      if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x805), 4 < uVar5)) {
        (**(code **)*piVar4)
                  (piVar4,5,0x805,"id=%p: Server response to %.*s request complete.",param_1,
                   **(uint **)(param_1 + 0xac) & ~((int)**(uint **)(param_1 + 0xac) >> 0x1f),
                   *(undefined4 *)(*(int *)(param_1 + 0xac) + 4));
      }
    }
    else {
      piVar4 = (int *)aws_logger_get();
      if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x805), 4 < uVar5)) {
        pcVar7 = *(code **)*piVar4;
        uVar8 = **(undefined4 **)(param_1 + 0xa8);
        uVar3 = aws_http_status_text(**(undefined4 **)(param_1 + 0xa8));
        (*pcVar7)(piVar4,5,0x805,"id=%p: Client request complete, response status: %d (%s).",param_1
                  ,uVar8,uVar3);
      }
    }
  }
  else {
    piVar4 = (int *)aws_logger_get();
    if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x805), 4 < uVar5)) {
      pcVar7 = *(code **)*piVar4;
      uVar3 = aws_error_name(local_48);
      (*pcVar7)(piVar4,5,0x805,"id=%p: Stream completed with error code %d (%s).",param_1,local_48,
                uVar3);
    }
  }
  if (*(char *)(param_1 + 299) != '\0') {
    piVar4 = (int *)aws_logger_get();
    if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x801), 5 < uVar5)) {
      (**(code **)*piVar4)
                (piVar4,6,0x801,"id=%p: Closing connection due to completion of final stream.",iVar6
                );
    }
    FUN_00429ebc(iVar6);
  }
  aws_h1_connection_lock_synced_data(iVar6);
  *(undefined4 *)(param_1 + 0x1a4) = 2;
  FUN_00429b2c(param_1 + 0x140,param_1 + 400);
  aws_h1_connection_unlock_synced_data(iVar6);
  while (cVar1 = FUN_004292b0(param_1 + 0x140), cVar1 != '\x01') {
    iVar6 = FUN_00429a5c(param_1 + 0x140);
    aws_h1_chunk_complete_and_destroy(iVar6 + -0x18,param_1,0x820);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(param_1 + 0x20))(param_1,param_1 + 0x38,*(undefined4 *)(param_1 + 0x10));
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(param_1 + 0x24))(param_1,local_48,*(undefined4 *)(param_1 + 0x10));
  }
  aws_http_stream_release(param_1);
  return;
}
