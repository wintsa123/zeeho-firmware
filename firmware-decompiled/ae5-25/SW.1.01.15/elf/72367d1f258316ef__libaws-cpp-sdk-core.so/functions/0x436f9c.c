// 功能：处理入站 WINDOW_UPDATE：流 ID 为 0 时更新连接窗口，增量 0 报 PROTOCOL_ERROR，增量加到 conn+0x1e8 溢出报 FLOW_CONTROL_ERROR，窗口过小时记录日志；流 ID 非 0 时查找活动流并调用 aws_h2_stream_on_decoder_window_update，异常转换为 H2 错误
// 名称：FUN_00436f9c
// 地址：0x436f9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00436f9c(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 *local_54;
  undefined4 local_4c;
  undefined4 uStack_48;
  char local_41;
  int local_40 [5];
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int local_1c;

  local_60 = param_4;
  local_5c = param_3;
  local_58 = param_2;
  local_54 = param_1;
  local_1c = param_4;
  if (param_2 == 0) {
    if (param_3 == 0) {
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x801), 1 < uVar1)) {
        (**(code **)*local_2c)
                  (local_2c,2,0x801,"id=%p: %s",local_1c,"Window update frame with 0 increment size"
                  );
      }
      aws_h2err_from_h2_code(local_54,1);
    }
    else if (param_3 + *(int *)(param_4 + 0x1e8) < 0) {
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x801), 1 < uVar1)) {
        (**(code **)*local_28)
                  (local_28,2,0x801,"id=%p: %s",local_1c,
                   "Window update frame causes the connection flow-control window exceeding the maximum size"
                  );
      }
      aws_h2err_from_h2_code(local_54,3);
    }
    else {
      if (((*(uint *)(param_4 + 0x1e8) < 0x101) &&
          (local_24 = (int *)aws_logger_get(), local_24 != (int *)0x0)) &&
         (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x801), 4 < uVar1)) {
        (**(code **)*local_24)
                  (local_24,5,0x801,
                   "id=%p: Peer connection\'s flow-control window is resumed from too small to %u. Connection will resume sending DATA."
                   ,local_1c,local_5c);
      }
      *(int *)(local_1c + 0x1e8) = *(int *)(local_1c + 0x1e8) + local_5c;
      *local_54 = 0;
      local_54[1] = 0;
    }
  }
  else {
    s_get_active_stream_for_incoming_frame(&local_4c,param_4,param_2,8,local_40);
    iVar2 = aws_h2err_failed(local_4c,uStack_48);
    if (iVar2 == 0) {
      if (local_40[0] != 0) {
        aws_h2_stream_on_decoder_window_update(&local_68,local_40[0],local_5c,&local_41);
        local_4c = local_68;
        uStack_48 = uStack_64;
        iVar2 = aws_h2err_failed(local_68,uStack_64);
        if (iVar2 != 0) {
          *local_54 = local_4c;
          local_54[1] = uStack_48;
          return local_54;
        }
        if (local_41 != '\0') {
          local_20 = (int *)aws_logger_get();
          if ((local_20 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x805), 4 < uVar1)) {
            pcVar4 = *(code **)*local_20;
            uVar5 = *(undefined4 *)(local_40[0] + 0xc);
            uVar6 = *(undefined4 *)(local_40[0] + 8);
            uVar3 = aws_h2_stream_state_to_str(*(undefined4 *)(local_40[0] + 0xf8));
            (*pcVar4)(local_20,5,0x805,
                      "id=%u connection=%p state=%s: Peer stream\'s flow-control window is resumed from 0 or negative to %u Stream will resume sending data."
                      ,uVar5,uVar6,uVar3,*(undefined4 *)(local_40[0] + 0xfc));
          }
          FUN_0043343c(local_40[0] + 0xb0);
          FUN_004334f0(local_1c + 0x1a4,local_40[0] + 0xb0);
        }
      }
      *local_54 = 0;
      local_54[1] = 0;
    }
    else {
      *local_54 = local_4c;
      local_54[1] = uStack_48;
    }
  }
  return local_54;
}
