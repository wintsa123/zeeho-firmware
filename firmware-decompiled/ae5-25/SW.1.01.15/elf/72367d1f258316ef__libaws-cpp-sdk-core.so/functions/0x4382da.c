// 功能：请求增大连接级流控窗口：非零增量时创建流 0 的 WINDOW_UPDATE 帧，在锁内累加待发送窗口增量、校验溢出并标记有待发更新，将帧加入发送队列后调度跨线程任务
// 名称：FUN_004382da
// 地址：0x4382da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004382da(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  char local_21;
  uint local_20;
  int local_1c;
  int local_18;
  char local_11;

  if (param_2 != 0) {
    local_18 = param_1;
    if (*(char *)(param_1 + 0xd0) == '\x01') {
      local_1c = aws_h2_frame_new_window_update(*(undefined4 *)(param_1 + 0x18),0,param_2);
      if (local_1c == 0) {
        local_34 = (int *)aws_logger_get();
        if ((local_34 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_34 + 4))(local_34,0x801), 1 < uVar1)) {
          pcVar3 = *(code **)*local_34;
          uVar2 = aws_last_error();
          uVar2 = aws_error_name(uVar2);
          (*pcVar3)(local_34,2,0x801,
                    "id=%p: Failed to create WINDOW_UPDATE frame on connection, error %s",local_18,
                    uVar2);
        }
      }
      else {
        local_20 = 0;
        local_11 = '\0';
        local_21 = 0;
        local_3c = 0;
        FUN_00434154(local_18);
        uVar1 = FUN_00433ba0(*(undefined4 *)(local_18 + 0x2a8),param_2,&local_3c);
        local_20 = local_20 | uVar1 | local_3c >> 0x1f;
        local_21 = *(char *)(local_18 + 0x2ac);
        if ((local_20 == 0) && (local_21 != '\0')) {
          local_11 = *(char *)(local_18 + 0x2a4) == '\0';
          *(undefined1 *)(local_18 + 0x2a4) = 1;
          FUN_004334f0(local_18 + 0x264,local_1c + 8);
          *(uint *)(local_18 + 0x2a8) = local_3c;
        }
        FUN_00434194(local_18);
        if (local_20 == 0) {
          if (local_11 != '\0') {
            local_28 = (int *)aws_logger_get();
            if ((local_28 != (int *)0x0) &&
               (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x801), 5 < uVar1)) {
              (**(code **)*local_28)
                        (local_28,6,0x801,"id=%p: %s",local_18,"Scheduling cross-thread work task");
            }
            aws_channel_schedule_task_now
                      (*(undefined4 *)(*(int *)(local_18 + 0x14) + 4),local_18 + 0x50);
          }
          if (local_21 != '\x01') {
            aws_h2_frame_destroy(local_1c);
            return;
          }
          local_2c = (int *)aws_logger_get();
          if (local_2c == (int *)0x0) {
            return;
          }
          uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x801);
          if (uVar1 < 6) {
            return;
          }
          (**(code **)*local_2c)
                    (local_2c,6,0x801,
                     "id=%p: User requested to update the HTTP/2 connection\'s flow-control windows by %u."
                     ,local_18,param_2);
          return;
        }
        local_30 = (int *)aws_logger_get();
        if ((local_30 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x801), 1 < uVar1)) {
          (**(code **)*local_30)
                    (local_30,2,0x801,"id=%p: %s",local_18,
                     "The connection\'s flow-control windows has been incremented beyond 2**31 -1, the max for HTTP/2. The "
                    );
        }
        aws_h2_frame_destroy(local_1c);
      }
      FUN_004342e2(local_18,0,0,1,5);
    }
    else {
      local_38 = (int *)aws_logger_get();
      if ((local_38 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_38 + 4))(local_38,0x801), 4 < uVar1)) {
        (**(code **)*local_38)
                  (local_38,5,0x801,"id=%p: %s",local_18,
                   "Connection manual window management is off, update window operations are not supported."
                  );
      }
    }
  }
  return;
}
