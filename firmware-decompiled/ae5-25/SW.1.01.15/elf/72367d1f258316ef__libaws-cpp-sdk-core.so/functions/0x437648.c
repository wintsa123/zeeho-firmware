// 功能：完成 H2 流并通知上层：根据服务端/客户端及是否错误输出不同完成日志（客户端带响应状态码及原因短语），调用 aws_h2_stream_complete 触发用户完成回调，从活动流哈希表移除并释放流引用及统计
// 名称：FUN_00437648
// 地址：0x437648
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00437648(int param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 local_30;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  int *local_1c;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x6ee);
  }
  if (param_3 == 0) {
    if (*(int *)(param_2 + 0xa8) == 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x805), 4 < uVar2)) {
        pcVar6 = *(code **)*local_1c;
        uVar4 = *(undefined4 *)(param_2 + 0xc);
        uVar7 = *(undefined4 *)(param_2 + 8);
        uVar3 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
        (*pcVar6)(local_1c,5,0x805,"id=%u connection=%p state=%s: %s",uVar4,uVar7,uVar3,
                  "Server stream complete");
      }
    }
    else {
      local_20 = **(undefined4 **)(param_2 + 0xa8);
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x805), 4 < uVar2)) {
        pcVar6 = *(code **)*local_24;
        uVar7 = *(undefined4 *)(param_2 + 0xc);
        uVar8 = *(undefined4 *)(param_2 + 8);
        uVar3 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
        uVar4 = aws_http_status_text(local_20);
        (*pcVar6)(local_24,5,0x805,
                  "id=%u connection=%p state=%s: Client stream complete, response status %d (%s)",
                  uVar7,uVar8,uVar3,local_20,uVar4);
      }
    }
  }
  else {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x805), 1 < uVar2)) {
      pcVar6 = *(code **)*local_28;
      uVar7 = *(undefined4 *)(param_2 + 0xc);
      uVar8 = *(undefined4 *)(param_2 + 8);
      uVar3 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
      uVar4 = aws_error_name(param_3);
      (*pcVar6)(local_28,2,0x805,
                "id=%u connection=%p state=%s: Stream completed with error %d (%s).",uVar7,uVar8,
                uVar3,param_3,uVar4);
    }
  }
  aws_hash_table_remove(param_1 + 0x1a0,*(undefined4 *)(param_2 + 0xc),0,0);
  if (*(int *)(param_2 + 0xb0) != 0) {
    FUN_0043343c(param_2 + 0xb0);
  }
  iVar5 = aws_hash_table_get_entry_count(param_1 + 0x1a0);
  if ((iVar5 == 0) && (*(int *)(param_1 + 0x234) != 0 || *(int *)(param_1 + 0x230) != 0)) {
    local_30 = 0;
    aws_channel_current_clock_time(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),&local_30);
    FUN_0043427c(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x234),
                 (undefined4)local_30,local_30._4_4_,param_1 + 0x218);
    *(undefined1 *)(param_1 + 0x220) = 1;
    *(undefined8 *)(param_1 + 0x230) = 0;
  }
  aws_h2_stream_complete(param_2,param_3);
  aws_http_stream_release(param_2);
  return;
}
