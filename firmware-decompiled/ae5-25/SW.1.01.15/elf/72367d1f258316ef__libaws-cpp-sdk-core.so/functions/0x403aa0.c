// 功能：把消息格式化为调试字符串：解析 headers 并调用 aws_event_stream_message_to_debug_str 输出类型、长度和 header 内容。
// 名称：aws_event_stream_message_to_debug_str
// 地址：0x403aa0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_message_to_debug_str(FILE *param_1,undefined4 *param_2)

{
  int iVar1;
  int param3;
  int param4;
  longlong param2;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [16];
  undefined4 local_70;
  byte *local_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  undefined4 local_50;
  undefined1 auStack_4c [21];
  byte local_37;
  short local_36;
  int local_34;
  undefined8 local_30;
  char *local_28;
  char *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  ushort local_18;
  ushort local_16;
  int local_14;

  if (param_1 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005959a8,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x21d);
  }
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x21e);
  }
  aws_event_stream_headers_list_init(auStack_4c,*param_2);
  aws_event_stream_message_headers(param_2,auStack_4c);
  iVar1 = aws_event_stream_message_total_length(param_2);
  param3 = aws_event_stream_message_headers_len(param_2);
  param4 = aws_event_stream_message_prelude_crc(param_2);
  fprintf(param_1,"{\n  \"total_length\": %d,\n  \"headers_length\": %d,\n  \"prelude_crc\": %d,\n",
          iVar1,param3,param4);
  local_14 = 0;
  local_18 = FUN_00402828(auStack_4c);
  fwrite("  \"headers\": [",1,0xe,param_1);
  for (local_16 = 0; local_16 < local_18; local_16 = local_16 + 1) {
    local_6c = (byte *)0x0;
    FUN_004028f0(auStack_4c,&local_6c,local_16);
    fwrite("    {\n",1,6,param_1);
    fwrite("      \"name\": \"",1,0xf,param_1);
    fwrite(local_6c + 1,1,(uint)*local_6c,param_1);
    fwrite(&DAT_00595a1c,1,3,param_1);
    fprintf(param_1,"      \"type\": %d,\n",*(int *)(local_6c + 0x80));
    if (*(int *)(local_6c + 0x80) == 1) {
      fwrite("      \"value\": false\n",1,0x15,param_1);
    }
    else if (*(int *)(local_6c + 0x80) == 0) {
      fwrite("      \"value\": true\n",1,0x14,param_1);
    }
    else if (*(int *)(local_6c + 0x80) == 2) {
      local_37 = local_6c[0x84];
      fprintf(param_1,"      \"value\": %d\n",(int)(char)local_37);
    }
    else if (*(int *)(local_6c + 0x80) == 3) {
      local_36 = FUN_00402d44(local_6c + 0x84);
      fprintf(param_1,"      \"value\": %d\n",(int)local_36);
    }
    else if (*(int *)(local_6c + 0x80) == 4) {
      local_34 = FUN_00402cfa(local_6c + 0x84);
      fprintf(param_1,"      \"value\": %d\n",local_34);
    }
    else if ((*(int *)(local_6c + 0x80) == 5) || (*(int *)(local_6c + 0x80) == 8)) {
      param2 = FUN_00402c9e(local_6c + 0x84);
      local_30 = param2;
      fprintf(param_1,"      \"value\": %lld\n",param2);
    }
    else {
      local_70 = 0;
      aws_base64_compute_encoded_len(*(undefined2 *)(local_6c + 0x94),&local_70);
      local_28 = (char *)aws_mem_acquire(*param_2,local_70);
      aws_byte_buf_from_array(auStack_80,local_28,local_70);
      if (*(int *)(local_6c + 0x80) == 9) {
        aws_byte_cursor_from_array(auStack_88,local_6c + 0x84,*(undefined2 *)(local_6c + 0x94));
        aws_base64_encode(auStack_88,auStack_80);
      }
      else {
        aws_byte_cursor_from_array
                  (auStack_90,*(undefined4 *)(local_6c + 0x84),*(undefined2 *)(local_6c + 0x94));
        aws_base64_encode(auStack_90,auStack_80);
      }
      fprintf(param_1,"      \"value\": \"%s\"\n",local_28);
      aws_mem_release(*param_2,local_28);
    }
    fwrite("    }",1,5,param_1);
    if (local_14 < (int)(local_18 - 1)) {
      fputc(0x2c,param_1);
    }
    fputc(10,param_1);
    local_14 = local_14 + 1;
  }
  aws_event_stream_headers_list_cleanup(auStack_4c);
  fwrite("  ],\n",1,5,param_1);
  local_1c = aws_event_stream_message_payload_len(param_2);
  local_20 = aws_event_stream_message_payload(param_2);
  local_50 = 0;
  aws_base64_compute_encoded_len(local_1c,&local_50);
  local_24 = (char *)aws_mem_acquire(*param_2,local_50);
  aws_byte_cursor_from_array(auStack_58,local_20,local_1c);
  aws_byte_buf_from_array(auStack_68,local_24,local_50);
  aws_base64_encode(auStack_58,auStack_68);
  fprintf(param_1,"  \"payload\": \"%s\",\n",local_24);
  iVar1 = aws_event_stream_message_message_crc(param_2);
  fprintf(param_1,"  \"message_crc\": %d\n}\n",iVar1);
  return 0;
}
