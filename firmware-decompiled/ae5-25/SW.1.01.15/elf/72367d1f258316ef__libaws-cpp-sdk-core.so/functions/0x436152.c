// 功能：处理入站 PUSH_PROMISE：断言客户端角色及被承诺流 ID 为偶数，要求新 ID 大于已记录的最大承诺 ID（conn+0x19c），更新记录后查找父流（帧类型 5）并调用 aws_h2_stream_on_decoder_push_promise；ID 不大于旧值时记录日志并返回协议错误
// 名称：FUN_00436152
// 地址：0x436152
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00436152(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;
  int *local_18;
  int local_14;

  local_40 = param_4;
  local_3c = param_3;
  local_38 = param_2;
  local_34 = param_1;
  local_14 = param_4;
  if (*(int *)(param_4 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection->base.client_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x481);
  }
  if ((param_3 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("promised_stream_id % 2 == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x482);
  }
  if (*(uint *)(param_4 + 0x19c) < param_3) {
    *(uint *)(param_4 + 0x19c) = param_3;
    s_get_active_stream_for_incoming_frame(&local_24,param_4,param_2,5,&local_1c);
    iVar2 = aws_h2err_failed(local_24,uStack_20);
    if (iVar2 == 0) {
      if (local_1c != 0) {
        aws_h2_stream_on_decoder_push_promise(&local_48,local_1c,local_3c);
        local_24 = local_48;
        uStack_20 = uStack_44;
        iVar2 = aws_h2err_failed(local_48,uStack_44);
        if (iVar2 != 0) {
          *local_34 = local_24;
          local_34[1] = uStack_20;
          return local_34;
        }
      }
      *local_34 = 0;
      local_34[1] = 0;
    }
    else {
      *local_34 = local_24;
      local_34[1] = uStack_20;
    }
  }
  else {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x801), 1 < uVar1)) {
      (**(code **)*local_18)
                (local_18,2,0x801,
                 "id=%p: Newly promised stream ID %u must be higher than previously established ID %u"
                 ,local_14,local_3c,*(undefined4 *)(local_14 + 0x19c));
    }
    aws_h2err_from_h2_code(local_34,1);
  }
  return local_34;
}
