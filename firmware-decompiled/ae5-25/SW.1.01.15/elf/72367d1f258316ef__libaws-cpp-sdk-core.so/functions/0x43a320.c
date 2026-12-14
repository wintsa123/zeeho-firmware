// 功能：运行 HTTP/2 解码状态机：检查当前状态所需字节数，输入足够时调用状态回调消费数据，不足时把剩余数据写入 scratch 缓冲等待后续输入；状态处理出错时置失败标志并返回对应的 h2 错误
// 名称：aws_h2_decode
// 地址：0x43a320
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_h2_decode(undefined4 *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_78;
  undefined4 uStack_74;
  uint *local_6c;
  int local_68;
  undefined4 *local_64;
  int local_5c [2];
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_3c;
  undefined4 local_38;
  int *local_34;
  int *local_30;
  char local_29;
  int *local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  bool local_15;
  uint local_14;

  local_6c = param_3;
  local_68 = param_2;
  local_64 = param_1;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_decoder.c"
                     ,0x175);
  }
  if (param_3 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005aa284,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_decoder.c"
                     ,0x176);
  }
  if (*(char *)(param_2 + 0x168) != '\0') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!decoder->has_errored",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_decoder.c"
                     ,0x178);
  }
  local_3c = 0;
  local_38 = 0;
  do {
    *(undefined1 *)(local_68 + 0xc0) = 0;
    local_1c = *(uint *)(*(int *)(local_68 + 0xbc) + 4);
    if (*(uint *)(local_68 + 0xb4) < local_1c) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("bytes_required <= decoder->scratch.capacity",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_decoder.c"
                       ,0x183);
    }
    local_20 = *(undefined4 *)(*(int *)(local_68 + 0xbc) + 8);
    local_24 = *local_6c;
    if ((*(int *)(local_68 + 0xac) == 0) && (local_1c <= *local_6c)) {
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x803), 5 < uVar1)) {
        (**(code **)*local_28)
                  (local_28,6,0x803,"id=%p Running state \'%s\' with %zu bytes available",
                   *(undefined4 *)(local_68 + 4),local_20,*local_6c);
      }
      (*(code *)**(undefined4 **)(local_68 + 0xbc))(&local_3c,local_68,local_6c);
      iVar2 = aws_h2err_failed(local_3c,local_38);
      if (iVar2 != 0) {
LAB_0043a5f8:
        *(undefined1 *)(local_68 + 0x168) = 1;
        *local_64 = local_3c;
        local_64[1] = local_38;
        return local_64;
      }
      if (local_24 - *local_6c < local_1c) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("prev_data_len - data->len >= bytes_required && \"Decoder state requested more data than it used\""
                         ,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_decoder.c"
                         ,0x192);
      }
    }
    else {
      local_14 = local_1c - *(int *)(local_68 + 0xac);
      local_15 = *local_6c < local_14;
      if (local_15) {
        local_14 = *local_6c;
      }
      local_15 = !local_15;
      if (local_14 != 0) {
        aws_byte_cursor_advance(&local_54,local_6c,local_14);
        local_29 = aws_byte_buf_write_from_whole_cursor(local_68 + 0xac,local_54,uStack_50);
        if (local_29 != '\x01') {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert(&DAT_005aa364,
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_decoder.c"
                           ,0x1a2);
        }
      }
      if (local_15 == false) {
        local_30 = (int *)aws_logger_get();
        if ((local_30 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x803), 5 < uVar1)) {
          (**(code **)*local_30)
                    (local_30,6,0x803,
                     "id=%p State \'%s\' requires %u bytes, but only %zu available, trying again later"
                     ,*(undefined4 *)(local_68 + 4),local_20,local_1c,
                     *(undefined4 *)(local_68 + 0xac));
        }
      }
      else {
        local_34 = (int *)aws_logger_get();
        if ((local_34 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_34 + 4))(local_34,0x803), 5 < uVar1)) {
          (**(code **)*local_34)
                    (local_34,6,0x803,"id=%p Running state \'%s\' (using scratch)",
                     *(undefined4 *)(local_68 + 4),local_20);
        }
        aws_byte_cursor_from_buf(local_5c,local_68 + 0xac);
        (*(code *)**(undefined4 **)(local_68 + 0xbc))(&local_78,local_68,local_5c);
        local_3c = local_78;
        local_38 = uStack_74;
        iVar2 = aws_h2err_failed(local_78,uStack_74);
        if (iVar2 != 0) goto LAB_0043a5f8;
        if (local_5c[0] != 0) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("state_data.len == 0 && \"Decoder state requested more data than it used\""
                           ,
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_decoder.c"
                           ,0x1b1);
        }
      }
    }
    if (*(char *)(local_68 + 0xc0) == '\0') {
      *local_64 = 0;
      local_64[1] = 0;
      return local_64;
    }
  } while( true );
}
