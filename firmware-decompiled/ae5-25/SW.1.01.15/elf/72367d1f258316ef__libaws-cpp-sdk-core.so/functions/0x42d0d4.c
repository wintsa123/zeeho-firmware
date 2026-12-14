// 功能：正常解码一条入站消息：必要时先触发入站请求回调获得流，检查流的接收窗口，取读缓冲首消息按窗口裁剪游标调用 aws_h1_decode 推进解码并更新窗口、拷贝标记与流完成状态
// 名称：FUN_0042d0d4
// 地址：0x42d0d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042d0d4(int param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  int local_64;
  int local_5c [2];
  int *local_54;
  int *local_50;
  int *local_4c;
  uint local_48;
  undefined4 local_44;
  undefined1 local_3d;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int local_24;
  int *local_20;
  int *local_1c;

  local_68 = param_2;
  local_64 = param_1;
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x75d);
  }
  if ((*(byte *)(local_64 + 0x168) & 4) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!connection->thread_data.has_switched_protocols",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x75e);
  }
  if ((*(byte *)(local_64 + 0x168) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!connection->thread_data.is_reading_stopped",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x75f);
  }
  iVar2 = FUN_004292b0(local_64 + 0x118);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_linked_list_empty(&connection->thread_data.read_buffer.messages)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x760);
  }
  *local_68 = 0;
  if (*(int *)(local_64 + 0xe4) == 0) {
    iVar2 = aws_http_connection_is_client(local_64);
    if (iVar2 != 0) {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x801), 1 < uVar3)) {
        (**(code **)*local_20)
                  (local_20,2,0x801,
                   "id=%p: Cannot process message because no requests are currently awaiting response, closing connection."
                   ,local_64);
      }
      uVar4 = FUN_00428868(0x26);
      return uVar4;
    }
    uVar4 = FUN_0042cde8(local_64);
    FUN_0042ade0(local_64,uVar4);
    if (*(int *)(local_64 + 0xe4) == 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x801), iVar2 = local_64, 1 < uVar3)) {
        pcVar6 = *(code **)*local_1c;
        uVar4 = aws_last_error();
        uVar5 = aws_last_error();
        uVar5 = aws_error_name(uVar5);
        (*pcVar6)(local_1c,2,0x801,
                  "id=%p: Incoming request callback failed to provide a new stream, last error %d (%s). Closing connection."
                  ,iVar2,uVar4,uVar5);
      }
      return 0xffffffff;
    }
  }
  local_24 = *(int *)(local_64 + 0xe4);
  local_30 = *(int *)(local_24 + 0x180);
  iStack_2c = *(int *)(local_24 + 0x184);
  if (iStack_2c == 0 && local_30 == 0) {
    local_54 = (int *)aws_logger_get();
    if ((local_54 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_54 + 4))(local_54,0x801), 5 < uVar3)) {
      (**(code **)*local_54)
                (local_54,6,0x801,"id=%p: HTTP-stream\'s window is 0, cannot process message now.",
                 local_64);
    }
    *local_68 = 1;
    uVar4 = 0;
  }
  else {
    local_34 = FUN_00429964(local_64 + 0x118);
    local_38 = (undefined4 *)(local_34 + -0x2c);
    aws_byte_cursor_from_buf(local_5c,local_34 + -0x28);
    aws_byte_cursor_advance(auStack_70,local_5c,local_38[7]);
    local_5c[0] = FUN_00428bbc(local_5c[0],0,local_30,iStack_2c);
    local_3c = local_5c[0];
    aws_h1_decoder_set_logging_id(*(undefined4 *)(local_64 + 0xe8),local_24);
    local_3d = *(int *)(local_24 + 0x30) == 2;
    aws_h1_decoder_set_body_headers_ignored(*(undefined4 *)(local_64 + 0xe8),local_3d);
    if (((*(int *)(local_24 + 0x54) == -1 && *(int *)(local_24 + 0x50) == -1) &&
        (aws_high_res_clock_get_ticks(local_24 + 0x50), *(int *)(local_24 + 0xa8) != 0)) &&
       (*(int *)(*(int *)(local_24 + 0xa8) + 0x10) != 0)) {
      local_44 = aws_channel_get_event_loop(*(undefined4 *)(*(int *)(local_64 + 0x14) + 4));
      aws_event_loop_cancel_task(local_44,*(int *)(local_24 + 0xa8) + 0x10);
    }
    iVar2 = aws_h1_decode(*(undefined4 *)(local_64 + 0xe8),local_5c);
    if (iVar2 == 0) {
      local_48 = local_3c - local_5c[0];
      local_38[7] = local_38[7] + local_48;
      if (*(uint *)(local_64 + 0x128) < local_48) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("connection->thread_data.read_buffer.pending_bytes >= bytes_processed",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                         ,0x7c6);
      }
      *(uint *)(local_64 + 0x128) = *(int *)(local_64 + 0x128) - local_48;
      local_4c = (int *)aws_logger_get();
      if ((local_4c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_4c + 4))(local_4c,0x801), 5 < uVar3)) {
        (**(code **)*local_4c)
                  (local_4c,6,0x801,"id=%p: Decoded %zu bytes of message, %zu bytes remain.",
                   local_64,local_48,local_38[1] - local_38[7]);
      }
      if (local_38[7] == local_38[1]) {
        FUN_004297ec(local_38 + 0xb);
        aws_mem_release(*local_38,local_38);
      }
      uVar4 = 0;
    }
    else {
      local_50 = (int *)aws_logger_get();
      if ((local_50 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_50 + 4))(local_50,0x801), iVar2 = local_64, 1 < uVar3)) {
        pcVar6 = *(code **)*local_50;
        uVar4 = aws_last_error();
        uVar5 = aws_last_error();
        uVar5 = aws_error_name(uVar5);
        (*pcVar6)(local_50,2,0x801,
                  "id=%p: Message processing failed, error %d (%s). Closing connection.",iVar2,uVar4
                  ,uVar5);
      }
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}
