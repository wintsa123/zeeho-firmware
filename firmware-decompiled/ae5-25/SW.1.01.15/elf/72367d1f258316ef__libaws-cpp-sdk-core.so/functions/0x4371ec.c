// 功能：处理入站 GOAWAY：先校验 last-stream-id 不大于旧值（conn+0x1f0），否则报协议错误；加锁记录错误码 0x81c、last-stream-id（+0x2bc）和 H2 错误码（+0x2c0），解锁后记录日志并遍历活动流哈希表，关闭所有 ID 大于 last-stream-id 的流并传播错误
// 名称：s_decoder_on_goaway
// 地址：0x4371ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
s_decoder_on_goaway(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,int param_6)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_58 [8];
  int local_50;
  int *local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  int local_24;

  local_24 = param_6;
  if (*(uint *)(param_6 + 0x1f0) < param_2) {
    local_34 = (int *)aws_logger_get();
    if ((local_34 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x801), 1 < uVar2)) {
      (**(code **)*local_34)
                (local_34,2,0x801,
                 "id=%p: Received GOAWAY with invalid last-stream-id=%u, must not exceed previous last-stream-id=%u"
                 ,local_24,param_2,*(undefined4 *)(local_24 + 0x1f0));
    }
    aws_h2err_from_h2_code(param_1,1);
  }
  else {
    FUN_00434154(param_6);
    *(undefined4 *)(local_24 + 0x2b0) = 0x81c;
    *(uint *)(local_24 + 700) = param_2;
    *(undefined4 *)(local_24 + 0x2c0) = param_3;
    FUN_00434194(local_24);
    *(uint *)(local_24 + 0x1f0) = param_2;
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x801), 4 < uVar2)) {
      pcVar4 = *(code **)*local_28;
      uVar3 = aws_http2_error_code_to_str(param_3);
      (*pcVar4)(local_28,5,0x801,"id=%p: Received GOAWAY error-code=%s(0x%x) last-stream-id=%u",
                local_24,uVar3,param_3,param_2);
    }
    aws_hash_iter_begin(auStack_58,local_24 + 0x1a0);
    while (cVar1 = aws_hash_iter_done(auStack_58), cVar1 != '\x01') {
      local_2c = local_50;
      aws_hash_iter_next(auStack_58);
      if (param_2 < *(uint *)(local_2c + 0xc)) {
        local_30 = (int *)aws_logger_get();
        if ((local_30 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x805), 4 < uVar2)) {
          pcVar4 = *(code **)*local_30;
          uVar5 = *(undefined4 *)(local_2c + 0xc);
          uVar6 = *(undefined4 *)(local_2c + 8);
          uVar3 = aws_h2_stream_state_to_str(*(undefined4 *)(local_2c + 0xf8));
          (*pcVar4)(local_30,5,0x805,"id=%u connection=%p state=%s: %s",uVar5,uVar6,uVar3,
                    "stream ID is higher than GOAWAY last stream ID, please retry this stream on a new connection."
                   );
        }
        FUN_00437648(local_24,local_2c,0x81c);
      }
    }
    if (*(int *)(local_24 + 0x48) != 0) {
      (**(code **)(local_24 + 0x48))
                (local_24,param_2,param_3,param_4,param_5,*(undefined4 *)(local_24 + 0x24));
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
  return param_1;
}
