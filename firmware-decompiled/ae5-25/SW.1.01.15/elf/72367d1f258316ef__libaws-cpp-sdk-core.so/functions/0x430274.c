// 功能：初始化 H1 请求编码消息：清零 0x30 字节结构、acquire body 输入流并保存校验状态对象，校验方法 token、请求目标及 HTTP/1.1 版本，调用 FUN_0042f944 处理头分帧，再拼装请求行（方法+空格+路径+空格+版本）和头块；失败时执行清理
// 名称：aws_h1_encoder_message_init_from_request
// 地址：0x430274
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_h1_encoder_message_init_from_request
          (void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  byte local_19;
  undefined4 local_18;
  uint local_14;

  cVar1 = FUN_0042f6e4(param_4);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(pending_chunk_list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0xff);
  }
  memset(param_1,0,0x30);
  uVar3 = aws_http_message_get_body_stream(param_3);
  uVar3 = aws_input_stream_acquire(uVar3);
  *(undefined4 *)((int)param_1 + 0x10) = uVar3;
  *(undefined4 *)((int)param_1 + 0x14) = param_4;
  local_14 = aws_http_message_get_request_method(param_3,&local_34);
  if (local_14 == 0) {
    cVar1 = aws_strutil_is_http_token(local_34,uStack_30);
    if (cVar1 == '\x01') {
      local_14 = aws_http_message_get_request_path(param_3,&local_3c);
      if (local_14 == 0) {
        cVar1 = aws_strutil_is_http_request_target(local_3c,uStack_38);
        if (cVar1 == '\x01') {
          aws_http_version_to_str(&local_44,2);
          local_14 = FUN_0042f944(param_1,param_3,&local_48,0,0);
          if (local_14 == 0) {
            local_4c = 4;
            uVar4 = FUN_0042f616(local_34,4,&local_4c);
            local_14 = local_14 | uVar4;
            uVar4 = FUN_0042f616(local_3c,local_4c,&local_4c);
            local_14 = local_14 | uVar4;
            uVar4 = FUN_0042f616(local_44,local_4c,&local_4c);
            local_14 = local_14 | uVar4;
            local_18 = 2;
            local_50 = local_4c;
            uVar4 = FUN_0042f616(local_48,local_4c,&local_50);
            local_14 = local_14 | uVar4;
            uVar4 = FUN_0042f616(local_18,local_50,&local_50);
            local_14 = local_14 | uVar4;
            if ((local_14 == 0) &&
               (local_14 = aws_byte_buf_init(param_1,param_2,local_50), local_14 == 0)) {
              local_19 = 1;
              bVar2 = aws_byte_buf_write_from_whole_cursor(param_1,local_34,uStack_30);
              local_19 = (local_19 & bVar2) != 0;
              bVar2 = aws_byte_buf_write_u8(param_1,0x20);
              local_19 = (local_19 & bVar2) != 0;
              bVar2 = aws_byte_buf_write_from_whole_cursor(param_1,local_3c,uStack_38);
              local_19 = (local_19 & bVar2) != 0;
              bVar2 = aws_byte_buf_write_u8(param_1,0x20);
              local_19 = (local_19 & bVar2) != 0;
              bVar2 = aws_byte_buf_write_from_whole_cursor(param_1,local_44,uStack_40);
              local_19 = (local_19 & bVar2) != 0;
              bVar2 = FUN_00430104(param_1);
              local_19 = (local_19 & bVar2) != 0;
              uVar3 = aws_http_message_get_const_headers(param_3);
              FUN_00430168(param_1,uVar3);
              bVar2 = FUN_00430104(param_1);
              local_19 = (local_19 & bVar2) != 0;
              if ((bool)local_19) {
                return 0;
              }
                    /* WARNING: Subroutine does not return */
              aws_fatal_assert("wrote_all",
                               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                               ,0x150);
            }
          }
        }
        else {
          local_20 = (int *)aws_logger_get();
          if ((local_20 != (int *)0x0) &&
             (uVar4 = (**(code **)(*local_20 + 4))(local_20,0x805), 1 < uVar4)) {
            (**(code **)*local_20)(local_20,2,0x805,"id=static: Request path is invalid");
          }
          FUN_0042f4e8(0x806);
        }
      }
      else {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar4 = (**(code **)(*local_24 + 4))(local_24,0x805), 1 < uVar4)) {
          (**(code **)*local_24)(local_24,2,0x805,"id=static: Request path not set");
        }
        FUN_0042f4e8(0x806);
      }
    }
    else {
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar4 = (**(code **)(*local_28 + 4))(local_28,0x805), 1 < uVar4)) {
        (**(code **)*local_28)(local_28,2,0x805,"id=static: Request method is invalid");
      }
      FUN_0042f4e8(0x805);
    }
  }
  else {
    local_2c = (int *)aws_logger_get();
    if ((local_2c != (int *)0x0) &&
       (uVar4 = (**(code **)(*local_2c + 4))(local_2c,0x805), 1 < uVar4)) {
      (**(code **)*local_2c)(local_2c,2,0x805,"id=static: Request method not set");
    }
    FUN_0042f4e8(0x805);
  }
  aws_h1_encoder_message_clean_up(param_1);
  return 0xffffffff;
}
