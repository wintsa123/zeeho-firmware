// 功能：处理解码头块结束：区分主响应头块、trailing 头块和 1xx 信息头块并记录日志，更新头块完成标记、根据 END_STREAM 转换流状态，异常时重置流
// 名称：aws_h2_stream_on_decoder_headers_end
// 地址：0x442b0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_h2_stream_on_decoder_headers_end(undefined4 *param_1,int param_2,char param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  iVar2 = FUN_004409f8(param_2);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(s_get_h2_connection(stream)->base.channel_slot->channel)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x3da);
  }
  if (param_3 == '\0') {
    if (param_4 == 2) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x805), 5 < uVar3)) {
        pcVar5 = *(code **)*local_1c;
        uVar6 = *(undefined4 *)(param_2 + 0xc);
        uVar7 = *(undefined4 *)(param_2 + 8);
        uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
        (*pcVar5)(local_1c,6,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar7,uVar4,
                  "Trailing 1xx header-block done.");
      }
    }
    else {
      if (2 < param_4) {
LAB_00442cf6:
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert(&DAT_005ac308,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                         ,0x3f0);
      }
      if (param_4 == 0) {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x805), 5 < uVar3)) {
          pcVar5 = *(code **)*local_24;
          uVar6 = *(undefined4 *)(param_2 + 0xc);
          uVar7 = *(undefined4 *)(param_2 + 8);
          uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
          (*pcVar5)(local_24,6,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar7,uVar4,
                    "Main header-block done.");
        }
        *(undefined1 *)(param_2 + 0x11c) = 1;
      }
      else {
        if (param_4 != 1) goto LAB_00442cf6;
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x805), 5 < uVar3)) {
          pcVar5 = *(code **)*local_20;
          uVar6 = *(undefined4 *)(param_2 + 0xc);
          uVar7 = *(undefined4 *)(param_2 + 8);
          uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
          (*pcVar5)(local_20,6,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar7,uVar4,
                    "Informational 1xx header-block done.");
        }
      }
    }
    if ((*(int *)(param_2 + 0x18) == 0) ||
       (iVar2 = (**(code **)(param_2 + 0x18))(param_2,param_4,*(undefined4 *)(param_2 + 0x10)),
       iVar2 == 0)) {
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_28 + 4))(local_28,0x805), 1 < uVar3)) {
        pcVar5 = *(code **)*local_28;
        uVar7 = *(undefined4 *)(param_2 + 0xc);
        uVar8 = *(undefined4 *)(param_2 + 8);
        uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
        uVar6 = aws_last_error();
        uVar6 = aws_error_name(uVar6);
        (*pcVar5)(local_28,2,0x805,
                  "id=%u connection=%p state=%s: Incoming-header-block-done callback raised error, %s"
                  ,uVar7,uVar8,uVar4,uVar6);
      }
      aws_h2err_from_last_error(&local_34);
      FUN_00441bb4(param_1,param_2,local_34,uStack_30);
    }
  }
  else {
    local_2c = (int *)aws_logger_get();
    if ((local_2c != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x805), 1 < uVar3)) {
      pcVar5 = *(code **)*local_2c;
      uVar6 = *(undefined4 *)(param_2 + 0xc);
      uVar7 = *(undefined4 *)(param_2 + 8);
      uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
      (*pcVar5)(local_2c,2,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar7,uVar4,
                "Headers are malformed");
    }
    aws_h2err_from_h2_code(&local_3c,1);
    FUN_00441bb4(param_1,param_2,local_3c,uStack_38);
  }
  return param_1;
}
