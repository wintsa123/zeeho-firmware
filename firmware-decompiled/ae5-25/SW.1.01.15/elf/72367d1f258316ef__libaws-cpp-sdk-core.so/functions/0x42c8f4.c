// 功能：发送已切换协议的排队消息：在下游读窗口允许范围内取出读缓冲首条消息，按窗口大小复制部分或整条数据到通道消息并发送，更新待发字节与 copy_mark，全部发完则摘链释放
// 名称：FUN_0042c8f4
// 地址：0x42c8f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042c8f4(int param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  code *pcVar10;
  undefined4 *local_1c;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x65d);
  }
  if ((*(byte *)(param_1 + 0x168) & 7) >> 2 != 1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection->thread_data.has_switched_protocols",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x65e);
  }
  if ((*(byte *)(param_1 + 0x168) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!connection->thread_data.is_reading_stopped",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x65f);
  }
  iVar2 = FUN_004292b0(param_1 + 0x118);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_linked_list_empty(&connection->thread_data.read_buffer.messages)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x660);
  }
  *param_2 = 0;
  if (*(int *)(*(int *)(param_1 + 0x14) + 0xc) == 0) {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 1 < uVar4)) {
      (**(code **)*piVar3)
                (piVar3,2,0x801,
                 "id=%p: Connection has switched protocols, but no handler is installed to deal with this data."
                 ,param_1);
    }
    uVar5 = FUN_00428868(0x80b);
    return uVar5;
  }
  iVar2 = aws_channel_slot_downstream_read_window(*(undefined4 *)(param_1 + 0x14));
  if (iVar2 == 0) {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 5 < uVar4)) {
      (**(code **)*piVar3)
                (piVar3,6,0x801,
                 "id=%p: Downstream window is 0, cannot send switched-protocol message now.",param_1
                );
    }
    *param_2 = 1;
    return 0;
  }
  iVar6 = FUN_00429964(param_1 + 0x118);
  puVar9 = (undefined4 *)(iVar6 + -0x2c);
  if (*(uint *)(iVar6 + -0x28) <= *(uint *)(iVar6 + -0x10)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("queued_msg->message_data.len > queued_msg->copy_mark",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x67d);
  }
  uVar4 = FUN_00428bec(*(int *)(iVar6 + -0x28) - *(int *)(iVar6 + -0x10),iVar2);
  if (*(uint *)(param_1 + 0x128) < uVar4) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection->thread_data.read_buffer.pending_bytes >= sending_bytes",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x680);
  }
  *(uint *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) - uVar4;
  if (uVar4 == *(uint *)(iVar6 + -0x28)) {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 5 < uVar4)) {
      (**(code **)*piVar3)
                (piVar3,6,0x801,
                 "id=%p: Sending full switched-protocol message of size %zu to downstream handler.",
                 param_1,*(undefined4 *)(iVar6 + -0x28));
    }
    FUN_004297ec(iVar6);
    local_1c = puVar9;
  }
  else {
    local_1c = (undefined4 *)
               aws_channel_acquire_message_from_pool
                         (*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),0,uVar4);
    if (local_1c == (undefined4 *)0x0) goto LAB_0042cc2a;
    aws_byte_buf_write(local_1c + 1,*(int *)(iVar6 + -0x10) + *(int *)(iVar6 + -0x24),uVar4);
    *(uint *)(iVar6 + -0x10) = *(int *)(iVar6 + -0x10) + uVar4;
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar7 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 5 < uVar7)) {
      (**(code **)*piVar3)
                (piVar3,6,0x801,
                 "id=%p: Sending %zu bytes switched-protocol message to downstream handler, %zu bytes remain."
                 ,param_1,uVar4,*(int *)(iVar6 + -0x28) - *(int *)(iVar6 + -0x10));
    }
    if (*(int *)(iVar6 + -0x10) == *(int *)(iVar6 + -0x28)) {
      FUN_004297ec(iVar6);
      aws_mem_release(*puVar9,puVar9);
    }
  }
  iVar2 = aws_channel_slot_send_message(*(undefined4 *)(param_1 + 0x14),local_1c,0);
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = (int *)aws_logger_get();
  if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 1 < uVar4)) {
    pcVar10 = *(code **)*piVar3;
    uVar5 = aws_last_error();
    uVar8 = aws_last_error();
    uVar8 = aws_error_name(uVar8);
    (*pcVar10)(piVar3,2,0x801,"id=%p: Failed to send message in read direction, error %d (%s).",
               param_1,uVar5,uVar8);
  }
LAB_0042cc2a:
  if (local_1c != (undefined4 *)0x0) {
    aws_mem_release(*local_1c,local_1c);
  }
  return 0xffffffff;
}
