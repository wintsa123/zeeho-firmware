// 功能：编码 H2 流的 DATA 帧：遍历活动流链表，调用 aws_h2_stream_encode_data_frame 按连接/流窗口和剩余消息空间写入数据帧，统计发送时间，窗口不足时记录等待 WINDOW_UPDATE 日志并终止本轮编码
// 名称：FUN_004356f8
// 地址：0x4356f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004356f8(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 auStack_5c [16];
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x32c);
  }
  local_20 = param_1 + 0x1a4;
  iVar2 = FUN_00433054(local_20);
  if (iVar2 == 0) {
    local_24 = param_1 + 0x1b4;
    local_28 = param_1 + 0x1c4;
    FUN_0043314c(auStack_5c);
    local_1c = 0;
    while (cVar1 = FUN_00433054(local_20), cVar1 != '\x01') {
      if (*(uint *)(param_1 + 0x1e8) < 0x101) {
        local_4c = (int *)aws_logger_get();
        if ((local_4c != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_4c + 4))(local_4c,0x801), 4 < uVar3)) {
          (**(code **)*local_4c)
                    (local_4c,5,0x801,
                     "id=%p: Peer connection\'s flow-control window is too small now %zu. Connection will stop sending DATA until WINDOW_UPDATE is received."
                     ,param_1,*(undefined4 *)(param_1 + 0x1e8));
        }
        break;
      }
      local_2c = param_2[2] - *param_2;
      local_30 = 0x12;
      if (local_2c < 0x12) {
        local_48 = (int *)aws_logger_get();
        if ((local_48 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_48 + 4))(local_48,0x801), 5 < uVar3)) {
          (**(code **)*local_48)
                    (local_48,6,0x801,"id=%p: %s",param_1,
                     "Outgoing frames task filled message, and has more frames to send later");
        }
        break;
      }
      local_34 = FUN_004336ac(local_20);
      local_38 = local_34 + -0xb0;
      iVar2 = aws_h2_stream_encode_data_frame(local_38,param_1 + 0xdc,param_2,&local_60);
      if (iVar2 != 0) {
        local_1c = aws_last_error();
        local_44 = (int *)aws_logger_get();
        if ((local_44 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_44 + 4))(local_44,0x801), 1 < uVar3)) {
          pcVar5 = *(code **)*local_44;
          uVar6 = *(undefined4 *)(local_38 + 0xc);
          uVar4 = aws_error_name(local_1c);
          (*pcVar5)(local_44,2,0x801,"id=%p: Connection error while encoding DATA on stream %u, %s",
                    param_1,uVar6,uVar4);
        }
        break;
      }
      switch(local_60) {
      case 0:
        break;
      case 1:
        FUN_004334f0(local_20,local_34);
        break;
      case 2:
        FUN_004334f0(auStack_5c,local_34);
        break;
      case 3:
        *(undefined1 *)(local_38 + 0x130) = 1;
        FUN_004334f0(local_28,local_34);
        break;
      case 4:
        FUN_004334f0(local_24,local_34);
        local_3c = (int *)aws_logger_get();
        if ((local_3c != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_3c + 4))(local_3c,0x805), 4 < uVar3)) {
          pcVar5 = *(code **)*local_3c;
          uVar6 = *(undefined4 *)(local_38 + 0xc);
          uVar7 = *(undefined4 *)(local_38 + 8);
          uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(local_38 + 0xf8));
          (*pcVar5)(local_3c,5,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar7,uVar4,
                    "Peer stream\'s flow-control window is too small. Data frames on this stream will not be sent until WINDOW_UPDATE. "
                   );
        }
        break;
      default:
        local_40 = (int *)aws_logger_get();
        if ((local_40 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_40 + 4))(local_40,0x801), 1 < uVar3)) {
          (**(code **)*local_40)
                    (local_40,2,0x801,"id=%p: %s",param_1,"Data encode status is invalid.");
        }
        local_1c = 0x26;
      }
    }
    while (cVar1 = FUN_00433054(auStack_5c), cVar1 != '\x01') {
      uVar4 = FUN_004336ac(auStack_5c);
      FUN_004334f0(local_20,uVar4);
    }
    if (local_1c == 0) {
      iVar2 = FUN_00433054(local_20);
      if (iVar2 != 0) {
        local_68 = 0;
        aws_channel_current_clock_time(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),&local_68);
        FUN_0043427c(*(undefined4 *)(param_1 + 0x228),*(undefined4 *)(param_1 + 0x22c),
                     (undefined4)local_68,local_68._4_4_,param_1 + 0x210);
      }
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00432e88(local_1c);
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
