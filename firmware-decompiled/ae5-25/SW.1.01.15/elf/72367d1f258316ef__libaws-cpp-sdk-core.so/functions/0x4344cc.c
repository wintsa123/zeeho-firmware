// 功能：创建并初始化 H2 连接对象（0x300 字节）：安装 vtable、分配器与客户端/服务端角色，保存选项；初始化两个通道任务 "HTTP/2 cross-thread work"、"HTTP/2 outgoing frames"、引用计数、流控窗口默认值、五个双链表、活动流哈希表、已关闭流 FIFO 缓存、互斥量及帧编解码器，失败处记录具体初始化错误
// 名称：FUN_004344cc
// 地址：0x4344cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_004344cc(undefined4 param_1,undefined1 param_2,undefined4 *param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 local_44;
  undefined **ppuStack_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  char cStack_34;
  undefined3 uStack_33;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;

  if (param_3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x130);
  }
  local_18 = (undefined4 *)aws_mem_calloc(param_1,1,0x300);
  if (local_18 != (undefined4 *)0x0) {
    *local_18 = &PTR_LAB_00438fac_1_00672a30;
    local_18[6] = param_1;
    local_18[1] = &PTR_LAB_00438fac_1_00672a30;
    local_18[2] = param_1;
    local_18[4] = local_18;
    local_18[7] = 3;
    if (param_4 == '\0') {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    local_18[0xb] = uVar4;
    *(undefined1 *)(local_18 + 0x10) = param_2;
    *(undefined1 *)(local_18 + 0x34) = *(undefined1 *)(param_3 + 6);
    local_18[0x12] = param_3[4];
    local_18[0x13] = param_3[5];
    aws_channel_task_init(local_18 + 0x14,0x437d01,local_18,"HTTP/2 cross-thread work");
    aws_channel_task_init(local_18 + 0x24,0x4350ad,local_18,"HTTP/2 outgoing frames");
    FUN_00432f94(local_18 + 10,1);
    local_1c = 0x7fffffff;
    local_18[0xad] = 0x80000000;
    local_18[0xaf] = 0x80000000;
    FUN_0043314c(local_18 + 0x95);
    FUN_0043314c(local_18 + 0x99);
    FUN_0043314c(local_18 + 0x9d);
    FUN_0043314c(local_18 + 0xa1);
    FUN_0043314c(local_18 + 0xa5);
    FUN_0043314c(local_18 + 0x69);
    FUN_0043314c(local_18 + 0x5f);
    FUN_0043314c(local_18 + 99);
    FUN_0043314c(local_18 + 0x6d);
    FUN_0043314c(local_18 + 0x71);
    FUN_0043314c(local_18 + 0x75);
    iVar1 = aws_mutex_init(local_18 + 0x8e);
    if (iVar1 == 0) {
      iVar1 = aws_hash_table_init(local_18 + 0x68,param_1,8,aws_hash_ptr,aws_ptr_eq,0,0);
      if (iVar1 == 0) {
        local_14 = 0x20;
        if (param_3[3] != 0) {
          local_14 = param_3[3];
        }
        uVar4 = aws_cache_new_fifo(param_1,aws_hash_ptr,aws_ptr_eq,0,0,local_14);
        local_18[0x79] = uVar4;
        if (local_18[0x79] == 0) {
          local_28 = (int *)aws_logger_get();
          if ((local_28 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x801), 1 < uVar2)) {
            pcVar5 = *(code **)*local_28;
            uVar4 = aws_last_error();
            uVar3 = aws_last_error();
            uVar3 = aws_error_name(uVar3);
            (*pcVar5)(local_28,2,0x801,"id=%p: FIFO cache init error %d (%s).",local_18,uVar4,uVar3)
            ;
          }
        }
        else {
          memcpy(local_18 + 0x51,aws_h2_settings_initial,0x1c);
          memcpy(local_18 + 0x58,aws_h2_settings_initial,0x1c);
          memcpy(local_18 + 0xb1,aws_h2_settings_initial,0x1c);
          memcpy(local_18 + 0xb8,aws_h2_settings_initial,0x1c);
          local_18[0x7a] = 0xffff;
          local_18[0x7b] = 0xffff;
          local_18[0x7c] = 0x7fffffff;
          local_18[0x7d] = 0x7fffffff;
          aws_crt_statistics_http2_channel_init(local_18 + 0x82);
          *(undefined1 *)(local_18 + 0x88) = 1;
          *(undefined1 *)(local_18 + 0xab) = 1;
          local_18[0xac] = 0;
          ppuStack_40 = &PTR_FUN_00435f54_1_00660828;
          local_3c = local_18;
          local_38 = local_18;
          _cStack_34 = CONCAT31((int3)((uint)*(undefined4 *)
                                              ((undefined1  [16])0x0 + (undefined1  [16])0x4) >> 8),
                                param_4);
          local_44 = param_1;
          uVar4 = aws_h2_decoder_new(&local_44);
          local_18[0x36] = uVar4;
          if (local_18[0x36] == 0) {
            local_24 = (int *)aws_logger_get();
            if ((local_24 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x801), 1 < uVar2)) {
              pcVar5 = *(code **)*local_24;
              uVar4 = aws_last_error();
              uVar3 = aws_last_error();
              uVar3 = aws_error_name(uVar3);
              (*pcVar5)(local_24,2,0x801,"id=%p: Decoder init error %d (%s)",local_18,uVar4,uVar3);
            }
          }
          else {
            iVar1 = aws_h2_frame_encoder_init(local_18 + 0x37,param_1,local_18);
            if (iVar1 == 0) {
              uVar4 = FUN_00434da8(local_18[6],*param_3,param_3[1],param_3[2],0);
              local_18[0x7f] = uVar4;
              if (local_18[0x7f] != 0) {
                return local_18;
              }
            }
            else {
              local_20 = (int *)aws_logger_get();
              if ((local_20 != (int *)0x0) &&
                 (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x801), 1 < uVar2)) {
                pcVar5 = *(code **)*local_20;
                uVar4 = aws_last_error();
                uVar3 = aws_last_error();
                uVar3 = aws_error_name(uVar3);
                (*pcVar5)(local_20,2,0x801,"id=%p: Encoder init error %d (%s)",local_18,uVar4,uVar3)
                ;
              }
            }
          }
        }
      }
      else {
        local_2c = (int *)aws_logger_get();
        if ((local_2c != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x801), 1 < uVar2)) {
          pcVar5 = *(code **)*local_2c;
          uVar4 = aws_last_error();
          uVar3 = aws_last_error();
          uVar3 = aws_error_name(uVar3);
          (*pcVar5)(local_2c,2,0x801,"id=%p: Hashtable init error %d (%s).",local_18,uVar4,uVar3);
        }
      }
    }
    else {
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x801), 1 < uVar2)) {
        pcVar5 = *(code **)*local_30;
        uVar4 = aws_last_error();
        uVar3 = aws_last_error();
        uVar3 = aws_error_name(uVar3);
        (*pcVar5)(local_30,2,0x801,"id=%p: Mutex init error %d (%s).",local_18,uVar4,uVar3);
      }
    }
    FUN_00434a70(local_18 + 1);
  }
  return (undefined4 *)0x0;
}
