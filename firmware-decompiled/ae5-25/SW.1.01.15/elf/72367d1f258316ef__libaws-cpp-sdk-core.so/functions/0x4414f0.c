// 功能：用户增加流接收窗口：在锁内校验连接设置和 2^31-1 上限，累加待发送窗口增量并标记待发送；首次有待发增量时调度流任务；超出上限时记录日志并关闭流
// 名称：FUN_004414f0
// 地址：0x4414f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004414f0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  char local_29;
  uint local_28;
  int local_24;
  int local_20;
  char local_19;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream_base",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x1d7);
  }
  local_20 = param_1;
  local_24 = FUN_004409f8(param_1);
  if (param_2 != 0) {
    if (*(char *)(local_24 + 0x40) == '\x01') {
      local_28 = 0;
      local_19 = '\0';
      FUN_00440a10(local_20);
      uVar1 = FUN_00440032(*(undefined4 *)(local_20 + 0x158),param_2,&local_40);
      local_28 = local_28 | uVar1 | local_40 >> 0x1f;
      local_29 = *(int *)(local_20 + 0x168) == 0;
      if ((local_28 == 0) && (!(bool)local_29)) {
        local_19 = *(char *)(local_20 + 0x154) == '\0';
        *(undefined1 *)(local_20 + 0x154) = 1;
        *(uint *)(local_20 + 0x158) = local_40;
      }
      FUN_00440a50(local_20);
      if (local_19 == '\0') {
        if (local_29 == '\0') {
          if (local_28 != 0) {
            local_30 = (int *)aws_logger_get();
            if ((local_30 != (int *)0x0) &&
               (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x805), 1 < uVar1)) {
              pcVar4 = *(code **)*local_30;
              uVar5 = *(undefined4 *)(local_20 + 0xc);
              uVar6 = *(undefined4 *)(local_20 + 8);
              uVar2 = aws_h2_stream_state_to_str(*(undefined4 *)(local_20 + 0xf8));
              (*pcVar4)(local_30,2,0x805,"id=%u connection=%p state=%s: %s",uVar5,uVar6,uVar2,
                        "The stream\'s flow-control window has been incremented beyond 2**31 -1, the max for HTTP/2. The stream will close."
                       );
            }
            FUN_0043fe40(5);
            iVar3 = FUN_004417f4(param_1,2,5,0);
            if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
              aws_fatal_assert("s_stream_reset_stream_internal(stream_base, stream_error, false ) == AWS_OP_SUCCESS"
                               ,
                               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                               ,0x216);
            }
          }
        }
        else {
          local_34 = (int *)aws_logger_get();
          if ((local_34 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_34 + 4))(local_34,0x805), 1 < uVar1)) {
            pcVar4 = *(code **)*local_34;
            uVar5 = *(undefined4 *)(local_20 + 0xc);
            uVar6 = *(undefined4 *)(local_20 + 8);
            uVar2 = aws_h2_stream_state_to_str(*(undefined4 *)(local_20 + 0xf8));
            (*pcVar4)(local_34,2,0x805,"id=%u connection=%p state=%s: %s",uVar5,uVar6,uVar2,
                      "Stream update window failed. Stream is in initialized state, please activate the stream first."
                     );
          }
          FUN_0043fe40(0x26);
        }
      }
      else {
        local_38 = (int *)aws_logger_get();
        if ((local_38 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_38 + 4))(local_38,0x805), 5 < uVar1)) {
          pcVar4 = *(code **)*local_38;
          uVar5 = *(undefined4 *)(local_20 + 0xc);
          uVar6 = *(undefined4 *)(local_20 + 8);
          uVar2 = aws_h2_stream_state_to_str(*(undefined4 *)(local_20 + 0xf8));
          (*pcVar4)(local_38,6,0x805,"id=%u connection=%p state=%s: %s",uVar5,uVar6,uVar2,
                    "Scheduling stream cross-thread work task");
        }
        FUN_0043fede(local_20 + 0x2c,1);
        aws_channel_schedule_task_now
                  (*(undefined4 *)(*(int *)(local_24 + 0x14) + 4),local_20 + 0xb8);
      }
    }
    else {
      local_3c = (int *)aws_logger_get();
      if ((local_3c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_3c + 4))(local_3c,0x805), 4 < uVar1)) {
        pcVar4 = *(code **)*local_3c;
        uVar5 = *(undefined4 *)(local_20 + 0xc);
        uVar6 = *(undefined4 *)(local_20 + 8);
        uVar2 = aws_h2_stream_state_to_str(*(undefined4 *)(local_20 + 0xf8));
        (*pcVar4)(local_3c,5,0x805,"id=%u connection=%p state=%s: %s",uVar5,uVar6,uVar2,
                  "Manual window management is off, update window operations are not supported.");
      }
    }
  }
  return;
}
