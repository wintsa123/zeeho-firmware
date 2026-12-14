// 功能：从已有缓冲区解析 event stream 消息：用 aws_byte_cursor_from_buf 与 aws_byte_cursor_read_be32 读取 prelude，校验 CRC 与长度后把 payload 指针指向缓冲剩余部分，不复制数据。
// 名称：aws_event_stream_message_from_buffer
// 地址：0x403624
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_message_from_buffer(int *param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_48 [12];
  uint *local_3c;
  int local_38;
  int *local_34;
  int local_30;
  uint local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;

  local_3c = param_3;
  local_38 = param_2;
  local_34 = param_1;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x181);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("alloc",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x182);
  }
  if (param_3 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("buffer",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x183);
  }
  *param_1 = param_2;
  if (*param_3 < 0x10) {
    uVar1 = FUN_00402330(0x1000);
  }
  else {
    aws_byte_cursor_from_buf(auStack_28,param_3);
    local_2c = 0;
    aws_byte_cursor_read_be32(auStack_28,&local_2c);
    if (*local_3c == local_2c) {
      if (local_2c < 0x1000001) {
        aws_byte_cursor_advance(auStack_48,auStack_28,4);
        local_14 = aws_checksums_crc32(local_3c[1],8,0);
        local_30 = 0;
        local_18 = local_24;
        local_1c = 8;
        aws_byte_cursor_read_be32(auStack_28,&local_30);
        if (local_14 == local_30) {
          local_14 = aws_checksums_crc32(local_18,(local_2c - local_1c) + -4,local_14);
          local_20 = FUN_00402cfa((local_2c - 4) + local_3c[1]);
          if (local_14 == local_20) {
            uVar2 = local_3c[1];
            uVar3 = local_3c[2];
            uVar4 = local_3c[3];
            local_34[1] = *local_3c;
            local_34[2] = uVar2;
            local_34[3] = uVar3;
            local_34[4] = uVar4;
            local_34[4] = 0;
            uVar2 = aws_event_stream_message_headers_len(local_34);
            if (local_2c - 0x10 < uVar2) {
              memset(local_34 + 1,0,0x10);
              uVar1 = FUN_00402330(0x1005);
            }
            else {
              uVar1 = 0;
            }
          }
          else {
            uVar1 = FUN_00402330(0x1004);
          }
        }
        else {
          uVar1 = FUN_00402330(0x1003);
        }
      }
      else {
        uVar1 = FUN_00402330(0x1002);
      }
    }
    else {
      uVar1 = FUN_00402330(0x1000);
    }
  }
  return uVar1;
}
