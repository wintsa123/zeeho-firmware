// 功能：结束对端 SETTINGS 处理：发送空中 SETTINGS ACK（new_settings flag=1）并入队，申请临时设置变更表（param_3*8）并逐项应用到本地编码器/流窗口，逐项调用编码器设置函数并调整初始窗口；ACK 创建失败时返回错误
// 名称：FUN_004369ec
// 地址：0x4369ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_004369ec(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined1 auStack_70 [8];
  undefined4 local_68;
  undefined4 local_44;
  undefined4 uStack_40;
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int *local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;

  local_20 = param_4;
  local_24 = (int *)aws_logger_get();
  if ((local_24 != (int *)0x0) && (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x801), 5 < uVar2))
  {
    (**(code **)*local_24)(local_24,6,0x801,"id=%p: %s",local_20,"Setting frame processing ends");
  }
  local_28 = aws_h2_frame_new_settings(*(undefined4 *)(local_20 + 0x18),0,0,1);
  if (local_28 == 0) {
    local_3c = (int *)aws_logger_get();
    if ((local_3c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_3c + 4))(local_3c,0x801), 1 < uVar2)) {
      pcVar7 = *(code **)*local_3c;
      uVar3 = aws_last_error();
      uVar3 = aws_error_name(uVar3);
      (*pcVar7)(local_3c,2,0x801,"id=%p: Settings ACK frame failed to be sent, error %s",local_20,
                uVar3);
    }
    aws_h2err_from_last_error(param_1);
  }
  else {
    aws_h2_connection_enqueue_outgoing_frame(local_20,local_28);
    local_14 = 0;
    if ((param_3 == 0) ||
       (local_14 = aws_mem_acquire(*(undefined4 *)(local_20 + 0x18),param_3 << 3), local_14 != 0)) {
      local_18 = 0;
      local_2c = local_20 + 0xdc;
      for (local_1c = 0; local_1c < param_3; local_1c = local_1c + 1) {
        if (*(int *)((*(int *)(local_1c * 8 + param_2) + 0x50) * 4 + local_20 + 4) !=
            *(int *)(local_1c * 8 + param_2 + 4)) {
          uVar2 = *(uint *)(local_1c * 8 + param_2);
          if (uVar2 == 5) {
            aws_h2_frame_encoder_set_setting_max_frame_size
                      (local_2c,*(undefined4 *)(local_1c * 8 + param_2 + 4));
          }
          else if (uVar2 < 6) {
            if (uVar2 == 1) {
              aws_h2_frame_encoder_set_setting_header_table_size
                        (local_2c,*(undefined4 *)(local_1c * 8 + param_2 + 4));
            }
            else if (uVar2 == 4) {
              local_30 = *(int *)(local_1c * 8 + param_2 + 4) -
                         *(int *)((*(int *)(local_1c * 8 + param_2) + 0x50) * 4 + local_20 + 4);
              aws_hash_iter_begin(auStack_70,local_20 + 0x1a0);
              while (cVar1 = aws_hash_iter_done(auStack_70), cVar1 != '\x01') {
                local_34 = local_68;
                aws_hash_iter_next(auStack_70);
                aws_h2_stream_window_size_change(&local_44,local_34,local_30,0);
                iVar4 = aws_h2err_failed(local_44,uStack_40);
                if (iVar4 != 0) {
                  local_38 = (int *)aws_logger_get();
                  if ((local_38 != (int *)0x0) &&
                     (uVar2 = (**(code **)(*local_38 + 4))(local_38,0x801), 1 < uVar2)) {
                    (**(code **)*local_38)
                              (local_38,2,0x801,"id=%p: %s",local_20,
                               "Connection error, change to SETTINGS_INITIAL_WINDOW_SIZE caused a stream\'s flow-control window to exceed the maximum size"
                              );
                  }
                  aws_mem_release(*(undefined4 *)(local_20 + 0x18),local_14);
                  *param_1 = local_44;
                  param_1[1] = uStack_40;
                  return param_1;
                }
              }
            }
          }
          *(undefined4 *)((*(int *)(local_1c * 8 + param_2) + 0x50) * 4 + local_20 + 4) =
               *(undefined4 *)(param_2 + local_1c * 8 + 4);
          puVar5 = (undefined4 *)(param_2 + local_1c * 8);
          puVar6 = (undefined4 *)(local_18 * 8 + local_14);
          uVar3 = puVar5[1];
          *puVar6 = *puVar5;
          puVar6[1] = uVar3;
          local_18 = local_18 + 1;
        }
      }
      if (*(int *)(local_20 + 0x4c) != 0) {
        (**(code **)(local_20 + 0x4c))(local_20,local_14,local_18,*(undefined4 *)(local_20 + 0x24));
      }
      FUN_00434154(local_20);
      memcpy((void *)(local_20 + 0x2c4),(void *)(local_20 + 0x144),0x1c);
      FUN_00434194(local_20);
      aws_mem_release(*(undefined4 *)(local_20 + 0x18),local_14);
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      aws_h2err_from_last_error(param_1);
    }
  }
  return param_1;
}
