// 功能：用户手动写 DATA 入口：要求启用手动写并分配写项，包装或引用输入流；锁内要求流活动且未手动结束，保存结束/超时等参数并追加到流写队列，首次追加时调度流任务；手动已结束、写队列关闭、流非活动或未启用时返回对应错误
// 名称：FUN_00443a4c
// 地址：0x443a4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00443a4c(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_44 [8];
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  char local_25;
  int local_24;
  int local_20;
  int local_1c;

  local_1c = param_1;
  if (*(char *)(param_1 + 0x17c) == '\x01') {
    local_20 = FUN_004409f8(param_1);
    local_24 = aws_mem_calloc(*(undefined4 *)(local_1c + 4),1,0x18);
    if (*param_2 == 0) {
      memset(auStack_44,0,8);
      uVar2 = aws_input_stream_new_from_cursor(*(undefined4 *)(local_1c + 4),auStack_44);
      *(undefined4 *)(local_24 + 8) = uVar2;
    }
    else {
      uVar2 = aws_input_stream_acquire(*param_2);
      *(undefined4 *)(local_24 + 8) = uVar2;
    }
    local_25 = 0;
    FUN_00440a10(local_1c);
    if (*(int *)(local_1c + 0x168) == 1) {
      if (*(char *)(local_1c + 0x165) == '\0') {
        if ((char)param_2[1] != '\0') {
          *(undefined1 *)(local_1c + 0x165) = 1;
        }
        *(char *)(local_24 + 0x14) = (char)param_2[1];
        *(int *)(local_24 + 0xc) = param_2[2];
        *(int *)(local_24 + 0x10) = param_2[3];
        FUN_00440430(local_1c + 0x16c,local_24);
        local_25 = *(char *)(local_1c + 0x154) == '\0';
        *(undefined1 *)(local_1c + 0x154) = 1;
        FUN_00440a50(local_1c);
        if (local_25 != '\0') {
          local_2c = (int *)aws_logger_get();
          if ((local_2c != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x805), 5 < uVar1)) {
            pcVar3 = *(code **)*local_2c;
            uVar4 = *(undefined4 *)(local_1c + 0xc);
            uVar5 = *(undefined4 *)(local_1c + 8);
            uVar2 = aws_h2_stream_state_to_str(*(undefined4 *)(local_1c + 0xf8));
            (*pcVar3)(local_2c,6,0x805,"id=%u connection=%p state=%s: %s",uVar4,uVar5,uVar2,
                      "Scheduling stream cross-thread work task");
          }
          FUN_0043fede(local_1c + 0x2c,1);
          aws_channel_schedule_task_now
                    (*(undefined4 *)(*(int *)(local_20 + 0x14) + 4),local_1c + 0xb8);
        }
        uVar2 = 0;
      }
      else {
        FUN_00440a50(local_1c);
        FUN_00441284(local_1c,local_24,0x82b);
        local_30 = (int *)aws_logger_get();
        if ((local_30 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x805), 1 < uVar1)) {
          pcVar3 = *(code **)*local_30;
          uVar4 = *(undefined4 *)(local_1c + 0xc);
          uVar5 = *(undefined4 *)(local_1c + 8);
          uVar2 = aws_h2_stream_state_to_str(*(undefined4 *)(local_1c + 0xf8));
          (*pcVar3)(local_30,2,0x805,"id=%u connection=%p state=%s: %s",uVar4,uVar5,uVar2,
                    "Cannot write DATA frames to a stream after manual write ended");
        }
        uVar2 = FUN_0043fe40(0x82b);
      }
    }
    else {
      FUN_00440a50(local_1c);
      if (*(int *)(local_1c + 0x168) == 0) {
        local_34 = 0x81f;
      }
      else {
        local_34 = 0x820;
      }
      FUN_00441284(local_1c,local_24,local_34);
      local_38 = (int *)aws_logger_get();
      if ((local_38 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_38 + 4))(local_38,0x805), 1 < uVar1)) {
        pcVar3 = *(code **)*local_38;
        uVar4 = *(undefined4 *)(local_1c + 0xc);
        uVar5 = *(undefined4 *)(local_1c + 8);
        uVar2 = aws_h2_stream_state_to_str(*(undefined4 *)(local_1c + 0xf8));
        (*pcVar3)(local_38,2,0x805,"id=%u connection=%p state=%s: %s",uVar4,uVar5,uVar2,
                  "Cannot write DATA frames to an inactive or closed stream");
      }
      uVar2 = FUN_0043fe40(local_34);
    }
  }
  else {
    local_3c = (int *)aws_logger_get();
    if ((local_3c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_3c + 4))(local_3c,0x805), 1 < uVar1)) {
      pcVar3 = *(code **)*local_3c;
      uVar4 = *(undefined4 *)(local_1c + 0xc);
      uVar5 = *(undefined4 *)(local_1c + 8);
      uVar2 = aws_h2_stream_state_to_str(*(undefined4 *)(local_1c + 0xf8));
      (*pcVar3)(local_3c,2,0x805,"id=%u connection=%p state=%s: %s",uVar4,uVar5,uVar2,
                "Manual writes are not enabled. You need to enable manual writes using by setting \'http2_use_manual_data_writes\' to true in \'aws_http_make_request_options\'"
               );
    }
    uVar2 = FUN_0043fe40(0x82a);
  }
  return uVar2;
}
