// 功能：激活流并发送 HEADERS：校验消息协议版本为 3，根据是否有消息体流或手动写标记决定 END_STREAM，创建 HEADERS 帧入队、设置 OPEN 或 HALF_CLOSED_LOCAL 状态并记录时间/窗口信息
// 名称：aws_h2_stream_on_activated
// 地址：0x441f44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_h2_stream_on_activated(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  iVar2 = FUN_004409f8(param_1);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(s_get_h2_connection(stream)->base.channel_slot->channel)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x2cd);
  }
  iVar2 = FUN_004409f8(param_1);
  uVar9 = *(undefined4 *)(param_1 + 0x108);
  iVar3 = aws_http_message_get_protocol_version(uVar9);
  if (iVar3 != 3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_http_message_get_protocol_version(msg) == AWS_HTTP_VERSION_2",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x2d4);
  }
  iVar3 = aws_http_message_get_body_stream(uVar9);
  if ((iVar3 == 0) && (*(char *)(param_1 + 0x17c) == '\0')) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  uVar9 = aws_http_message_get_headers(uVar9);
  iVar3 = aws_h2_frame_new_headers
                    (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),uVar9,!bVar8,0,0);
  if (iVar3 == 0) {
    piVar4 = (int *)aws_logger_get();
    if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x805), 1 < uVar5)) {
      pcVar10 = *(code **)*piVar4;
      uVar11 = *(undefined4 *)(param_1 + 0xc);
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar9 = aws_h2_stream_state_to_str(*(undefined4 *)(param_1 + 0xf8));
      uVar6 = aws_last_error();
      uVar6 = aws_error_name(uVar6);
      (*pcVar10)(piVar4,2,0x805,"id=%u connection=%p state=%s: Failed to create HEADERS frame: %s",
                 uVar11,uVar12,uVar9,uVar6);
    }
    uVar9 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x3c) != -1 || *(int *)(param_1 + 0x38) != -1) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("stream->base.metrics.send_start_timestamp_ns == -1",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                       ,0x2e6);
    }
    aws_high_res_clock_get_ticks(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(iVar2 + 0x154);
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(iVar2 + 0x170);
    *(undefined4 *)(param_1 + 0x104) = 0;
    if (bVar8) {
      *(undefined4 *)(param_1 + 0xf8) = 3;
      piVar4 = (int *)aws_logger_get();
      if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x805), 5 < uVar5)) {
        pcVar10 = *(code **)*piVar4;
        uVar6 = *(undefined4 *)(param_1 + 0xc);
        uVar11 = *(undefined4 *)(param_1 + 8);
        uVar9 = aws_h2_stream_state_to_str(*(undefined4 *)(param_1 + 0xf8));
        (*pcVar10)(piVar4,6,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar11,uVar9,
                   "Sending HEADERS. State -> OPEN");
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xf8) = 4;
      piVar4 = (int *)aws_logger_get();
      if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x805), 5 < uVar5)) {
        pcVar10 = *(code **)*piVar4;
        uVar6 = *(undefined4 *)(param_1 + 0xc);
        uVar11 = *(undefined4 *)(param_1 + 8);
        uVar9 = aws_h2_stream_state_to_str(*(undefined4 *)(param_1 + 0xf8));
        (*pcVar10)(piVar4,6,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar11,uVar9,
                   "Sending HEADERS with END_STREAM. State -> HALF_CLOSED_LOCAL");
      }
      if (*(int *)(param_1 + 0x44) != -1 || *(int *)(param_1 + 0x40) != -1) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("stream->base.metrics.send_end_timestamp_ns == -1",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                         ,0x2f7);
      }
      aws_high_res_clock_get_ticks(param_1 + 0x40);
      *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x40) - *(uint *)(param_1 + 0x38);
      *(uint *)(param_1 + 0x4c) =
           (*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x3c)) -
           (uint)(*(uint *)(param_1 + 0x40) < *(uint *)(param_1 + 0x38));
    }
    iVar7 = FUN_00441dd2(param_1);
    if (iVar7 == 0) {
      if (*(char *)(param_1 + 0x17c) == '\0') {
        *param_2 = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x130) = 1;
        *param_2 = 1;
      }
    }
    else {
      *param_2 = 2;
    }
    aws_h2_connection_enqueue_outgoing_frame(iVar2,iVar3);
    uVar9 = 0;
  }
  return uVar9;
}
