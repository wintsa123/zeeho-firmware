// 功能：功能未能确认；可见对 aws_http_connection_get_channel、aws_channel_thread_is_callers_thread 的调用。
// 名称：FUN_0042afb8
// 地址：0x42afb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042afb8(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  longlong lVar5;
  longlong local_30;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int iStack_14;

  local_1c = *(int *)(param_1 + 8);
  local_20 = aws_http_connection_get_channel(local_1c);
  cVar1 = aws_channel_thread_is_callers_thread(local_20);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,800);
  }
  if (*(char *)(param_1 + 0x128) == '\0') {
    *(undefined1 *)(param_1 + 0x128) = 1;
    if (*(int *)(param_1 + 0x44) != -1 || *(int *)(param_1 + 0x40) != -1) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("stream->base.metrics.send_end_timestamp_ns == -1",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                       ,0x328);
    }
    aws_high_res_clock_get_ticks(param_1 + 0x40);
    if (*(int *)(param_1 + 0x3c) == -1 && *(int *)(param_1 + 0x38) == -1) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("stream->base.metrics.send_start_timestamp_ns != -1",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                       ,0x32a);
    }
    iVar2 = *(int *)(param_1 + 0x44);
    iVar3 = *(int *)(param_1 + 0x3c);
    bVar4 = *(uint *)(param_1 + 0x40) < *(uint *)(param_1 + 0x38);
    if ((int)((iVar2 - iVar3) - (uint)bVar4) < 0 !=
        (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)bVar4))) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("stream->base.metrics.send_end_timestamp_ns >= stream->base.metrics.send_start_timestamp_ns"
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                       ,0x32b);
    }
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x40) - *(uint *)(param_1 + 0x38);
    *(uint *)(param_1 + 0x4c) =
         (*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x3c)) -
         (uint)(*(uint *)(param_1 + 0x40) < *(uint *)(param_1 + 0x38));
    if (*(int *)(param_1 + 0x54) == -1 && *(int *)(param_1 + 0x50) == -1) {
      local_18 = 0;
      iStack_14 = 0;
      if ((*(int *)(param_1 + 0xa8) != 0) && (*(int *)(local_1c + 0x38) != 0)) {
        if (*(int *)(*(int *)(param_1 + 0xa8) + 0xc) == 0 &&
            *(int *)(*(int *)(param_1 + 0xa8) + 8) == 0) {
          local_18 = **(int **)(local_1c + 0x38);
          iStack_14 = (*(int **)(local_1c + 0x38))[1];
        }
        else {
          local_18 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
          iStack_14 = *(int *)(*(int *)(param_1 + 0xa8) + 0xc);
        }
      }
      if (iStack_14 != 0 || local_18 != 0) {
        if (*(int *)(*(int *)(param_1 + 0xa8) + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("stream->base.client_data->response_first_byte_timeout_task.fn == ((void *)0)"
                           ,
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                           ,0x339);
        }
        aws_task_init(*(int *)(param_1 + 0xa8) + 0x10,0x42af01,param_1,
                      "http_stream_response_first_byte_timeout_task");
        local_30 = 0;
        aws_channel_current_clock_time(local_20,&local_30);
        local_24 = aws_channel_get_event_loop(local_20);
        iVar2 = *(int *)(param_1 + 0xa8);
        lVar5 = FUN_00428d48(local_18,iStack_14,1000,1000000000,0);
        aws_event_loop_schedule_task_future
                  (local_24,iVar2 + 0x10,(int)(lVar5 + local_30),
                   (int)((ulonglong)(lVar5 + local_30) >> 0x20));
      }
    }
  }
  return;
}
