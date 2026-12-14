// 功能：处理解码器 HEADERS 片段：校验伪首部顺序与必需字段、拒绝不合规或重复头块，解析并保存 method、scheme、path、authority、content-length 等伪首部，出错时向流发送 RST_STREAM
// 名称：aws_h2_stream_on_decoder_headers_i
// 地址：0x4426d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_h2_stream_on_decoder_headers_i
          (undefined4 *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 local_58 [2];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int *local_38;
  int local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  undefined1 local_19;

  iVar2 = FUN_004409f8(param_2);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(s_get_h2_connection(stream)->base.channel_slot->channel)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,899);
  }
  local_19 = *(int *)(param_2 + 0xac) != 0;
  if (param_5 == 2) {
    if (*(char *)(param_2 + 0x11c) != '\x01') {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x805), 1 < uVar3)) {
        pcVar5 = *(code **)*local_20;
        uVar6 = *(undefined4 *)(param_2 + 0xc);
        uVar7 = *(undefined4 *)(param_2 + 8);
        uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
        (*pcVar5)(local_20,2,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar7,uVar4,
                  "Malformed headers lack required pseudo-header fields.");
      }
      goto LAB_00442aa4;
    }
  }
  else {
    if (2 < param_5) {
LAB_00442880:
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert(&DAT_005ac308,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                       ,0x3a4);
    }
    if (param_5 == 0) {
      if (*(char *)(param_2 + 0x11c) != '\0') {
        local_28 = (int *)aws_logger_get();
        if ((local_28 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_28 + 4))(local_28,0x805), 1 < uVar3)) {
          pcVar5 = *(code **)*local_28;
          uVar6 = *(undefined4 *)(param_2 + 0xc);
          uVar7 = *(undefined4 *)(param_2 + 8);
          uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
          (*pcVar5)(local_28,2,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar7,uVar4,
                    "Malformed message, received second set of headers");
        }
        goto LAB_00442aa4;
      }
    }
    else {
      if (param_5 != 1) goto LAB_00442880;
      if (*(char *)(param_2 + 0x11c) != '\0') {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x805), 1 < uVar3)) {
          pcVar5 = *(code **)*local_24;
          uVar6 = *(undefined4 *)(param_2 + 0xc);
          uVar7 = *(undefined4 *)(param_2 + 8);
          uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
          (*pcVar5)(local_24,2,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar7,uVar4,
                    "Malformed message, received informational (1xx) response after main response");
        }
        goto LAB_00442aa4;
      }
    }
  }
  if ((bool)local_19) {
    aws_h2err_from_aws_code(param_1,0x25);
    return param_1;
  }
  if (param_4 == 5) {
    local_58[0] = 0;
    local_34 = aws_byte_cursor_utf8_parse_u64
                         (*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),local_58);
    if (local_34 != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("!err && \"Invalid :status value. Decoder should have already validated this\""
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                       ,0x3b0);
    }
    **(undefined4 **)(param_2 + 0xa8) = (undefined4)local_58[0];
    local_34 = 0;
  }
  else if (param_4 == 7) {
    if (*(char *)(param_2 + 0x11d) == '\0') {
      iVar2 = aws_byte_cursor_utf8_parse_u64
                        (*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),param_2 + 0x120
                        );
      if (iVar2 == 0) {
        *(undefined1 *)(param_2 + 0x11d) = 1;
        goto LAB_004429e6;
      }
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x805), 1 < uVar3)) {
        pcVar5 = *(code **)*local_2c;
        uVar6 = *(undefined4 *)(param_2 + 0xc);
        uVar7 = *(undefined4 *)(param_2 + 8);
        uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
        (*pcVar5)(local_2c,2,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar7,uVar4,
                  "Invalid content-length value");
      }
    }
    else {
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x805), 1 < uVar3)) {
        pcVar5 = *(code **)*local_30;
        uVar6 = *(undefined4 *)(param_2 + 0xc);
        uVar7 = *(undefined4 *)(param_2 + 8);
        uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
        (*pcVar5)(local_30,2,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar7,uVar4,
                  "Duplicate content-length value");
      }
    }
LAB_00442aa4:
    aws_h2err_from_h2_code(&local_40,1);
    FUN_00441bb4(param_1,param_2,local_40,uStack_3c);
    return param_1;
  }
LAB_004429e6:
  if ((*(int *)(param_2 + 0x14) == 0) ||
     (iVar2 = (**(code **)(param_2 + 0x14))
                        (param_2,param_5,param_3,1,*(undefined4 *)(param_2 + 0x10)), iVar2 == 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  local_38 = (int *)aws_logger_get();
  if ((local_38 != (int *)0x0) && (uVar3 = (**(code **)(*local_38 + 4))(local_38,0x805), 1 < uVar3))
  {
    pcVar5 = *(code **)*local_38;
    uVar7 = *(undefined4 *)(param_2 + 0xc);
    uVar8 = *(undefined4 *)(param_2 + 8);
    uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
    uVar6 = aws_last_error();
    uVar6 = aws_error_name(uVar6);
    (*pcVar5)(local_38,2,0x805,
              "id=%u connection=%p state=%s: Incoming header callback raised error, %s",uVar7,uVar8,
              uVar4,uVar6);
  }
  aws_h2err_from_last_error(&local_48);
  FUN_00441bb4(param_1,param_2,local_48,uStack_44);
  return param_1;
}
