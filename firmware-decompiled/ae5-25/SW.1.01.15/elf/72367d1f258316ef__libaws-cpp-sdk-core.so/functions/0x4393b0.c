// 功能：完成 HTTP/2 处理器关闭：在通道线程断言并清除关闭标志，以错误码 0x80a 终止活动流，清空并释放待激活流哈希表、待激活流队列和待发送帧队列，最后完成通道槽关闭
// 名称：FUN_004393b0
// 地址：0x4393b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004393b0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 auStack_6c [8];
  undefined4 local_64;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0xa93);
  }
  if (*(char *)(param_1 + 0x205) != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection->thread_data.channel_shutdown_waiting_for_goaway_to_be_written",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0xa94);
  }
  local_14 = (int *)aws_logger_get();
  if ((local_14 != (int *)0x0) && (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x801), 5 < uVar2))
  {
    (**(code **)*local_14)(local_14,6,0x801,"id=%p: %s",param_1,"Finishing HTTP/2 handler shutdown")
    ;
  }
  *(undefined1 *)(param_1 + 0x205) = 0;
  FUN_004342e2(param_1,0,1,0,*(undefined4 *)(param_1 + 0x200));
  aws_hash_iter_begin(auStack_6c,param_1 + 0x1a0);
  while (cVar1 = aws_hash_iter_done(auStack_6c), cVar1 != '\x01') {
    local_48 = local_64;
    aws_hash_iter_delete(auStack_6c,1);
    aws_hash_iter_next(auStack_6c);
    FUN_00437648(param_1,local_48,0x80a);
  }
  while (cVar1 = FUN_00433054(param_1 + 0x254), cVar1 != '\x01') {
    local_40 = FUN_004336ac(param_1 + 0x254);
    local_44 = local_40 + -0xb0;
    FUN_00437648(param_1,local_44,0x80a);
  }
  while (cVar1 = FUN_00433054(param_1 + 0x264), cVar1 != '\x01') {
    local_38 = FUN_004336ac(param_1 + 0x264);
    local_3c = local_38 + -8;
    aws_h2_frame_destroy(local_3c);
  }
  while (cVar1 = FUN_00433054(param_1 + 0x274), cVar1 != '\x01') {
    local_30 = FUN_004336ac(param_1 + 0x274);
    local_34 = local_30 + -8;
    if (*(int *)(local_30 + 0xc) != 0) {
      (**(code **)(local_30 + 0xc))(param_1,0x80a,*(undefined4 *)(local_30 + 8));
    }
    aws_mem_release(*(undefined4 *)(param_1 + 0x18),local_34);
  }
  while (cVar1 = FUN_00433054(param_1 + 0x284), cVar1 != '\x01') {
    local_28 = FUN_004336ac(param_1 + 0x284);
    local_2c = local_28 + -0x10;
    if (*(int *)(local_28 + 0xc) != 0) {
      (**(code **)(local_28 + 0xc))
                (param_1,*(code **)(local_28 + 0xc),0,0,0x80a,*(undefined4 *)(local_28 + 8));
    }
    aws_mem_release(*(undefined4 *)(param_1 + 0x18),local_2c);
  }
  while (cVar1 = FUN_00433054(param_1 + 0x17c), cVar1 != '\x01') {
    local_20 = FUN_004336ac(param_1 + 0x17c);
    local_24 = local_20 + -8;
    if (*(int *)(local_20 + 0xc) != 0) {
      (**(code **)(local_20 + 0xc))(param_1,0x80a,*(undefined4 *)(local_20 + 8));
    }
    aws_mem_release(*(undefined4 *)(param_1 + 0x18),local_24);
  }
  while (cVar1 = FUN_00433054(param_1 + 0x18c), cVar1 != '\x01') {
    local_18 = FUN_004336ac(param_1 + 0x18c);
    local_1c = local_18 + -0x10;
    if (*(int *)(local_18 + 0xc) != 0) {
      (**(code **)(local_18 + 0xc))
                (param_1,*(code **)(local_18 + 0xc),0,0,0x80a,*(undefined4 *)(local_18 + 8));
    }
    aws_mem_release(*(undefined4 *)(param_1 + 0x18),local_1c);
  }
  aws_channel_slot_on_handler_shutdown_complete
            (*(undefined4 *)(param_1 + 0x14),1,*(undefined4 *)(param_1 + 0x200),
             *(undefined1 *)(param_1 + 0x204));
  return;
}
