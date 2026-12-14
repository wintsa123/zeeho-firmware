// 功能：把 HTTP/1 消息转换为 HTTP/2 消息：按请求/响应创建目标消息，请求写入 :method、:scheme、可选 :authority、:path，响应写入 :status；逐条转写头名（转小写并跳过 connection 专用头），最后迁移消息体流
// 名称：aws_http2_message_new_from_http1
// 地址：0x44fb48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http2_message_new_from_http1(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [8];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_5c;
  undefined4 uStack_58;
  int *local_54;
  int *local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  char local_15;
  uint local_14;

  local_1c = aws_http_message_get_headers(param_2);
  memset(auStack_80,0,0x10);
  iVar1 = aws_http_message_is_request(param_2);
  if (iVar1 == 0) {
    local_20 = aws_http2_message_new_response(param_1);
  }
  else {
    local_20 = aws_http2_message_new_request(param_1);
  }
  if (local_20 == 0) {
    return 0;
  }
  local_24 = *(undefined4 *)(local_20 + 4);
  local_28 = (int *)aws_logger_get();
  if ((local_28 != (int *)0x0) && (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x800), 5 < uVar2))
  {
    (**(code **)*local_28)
              (local_28,6,0x800,"Creating HTTP/2 message from HTTP/1 message id: %p",param_2);
  }
  iVar1 = aws_http_message_is_request(param_2);
  if (iVar1 == 0) {
    local_a4 = 0;
    iVar1 = aws_http_message_get_response_status(param_2,&local_a4);
    if (iVar1 != 0) {
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x800), 1 < uVar2)) {
        (**(code **)*local_30)
                  (local_30,2,0x800,
                   "Failed to create HTTP/2 response message from HTTP/1 response message, ip: %p, due to no status found."
                   ,param_2);
      }
      FUN_0044cc3c(0x807);
      goto LAB_00450160;
    }
    iVar1 = aws_http2_headers_set_response_status(local_24,local_a4);
    if (iVar1 != 0) goto LAB_00450160;
    local_2c = (int *)aws_logger_get();
    if ((local_2c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x800), 5 < uVar2)) {
      (**(code **)*local_2c)
                (local_2c,6,0x800,"Added header to new HTTP/2 header - \"%.*s\": \"%d\" ",7,
                 ":status",local_a4);
    }
  }
  else {
    iVar1 = aws_http_message_get_request_method(param_2,&local_88);
    if (iVar1 != 0) {
      local_48 = (int *)aws_logger_get();
      if ((local_48 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_48 + 4))(local_48,0x800), 1 < uVar2)) {
        (**(code **)*local_48)
                  (local_48,2,0x800,
                   "Failed to create HTTP/2 message from HTTP/1 message, ip: %p, due to no method found."
                   ,param_2);
      }
      FUN_0044cc3c(0x805);
      goto LAB_00450160;
    }
    iVar1 = aws_http_headers_add(local_24,7,":method",local_88,local_84);
    if (iVar1 != 0) goto LAB_00450160;
    local_34 = (int *)aws_logger_get();
    if ((local_34 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x800), 5 < uVar2)) {
      (**(code **)*local_34)
                (local_34,6,0x800,"Added header to new HTTP/2 header - \"%.*s\": \"%.*s\" ",7,
                 ":method",local_88,local_84);
    }
    local_90 = DAT_006738c8;
    local_8c = DAT_006738cc;
    iVar1 = aws_http_headers_add(local_24,7,":scheme",DAT_006738c8,DAT_006738cc);
    if (iVar1 != 0) goto LAB_00450160;
    local_38 = (int *)aws_logger_get();
    if ((local_38 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_38 + 4))(local_38,0x800), 5 < uVar2)) {
      (**(code **)*local_38)
                (local_38,6,0x800,"Added header to new HTTP/2 header - \"%.*s\": \"%.*s\" ",7,
                 ":scheme",local_90,local_8c);
    }
    memset(&local_98,0,8);
    uVar3 = *(undefined4 *)(param_2 + 4);
    aws_byte_cursor_from_c_str(&local_5c,&DAT_005b1ddc);
    iVar1 = aws_http_headers_get(uVar3,local_5c,uStack_58,&local_98);
    if (iVar1 == 0) {
      iVar1 = aws_http_headers_add(local_24,10,":authority",local_98,local_94);
      if (iVar1 != 0) goto LAB_00450160;
      local_3c = (int *)aws_logger_get();
      if ((local_3c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_3c + 4))(local_3c,0x800), 5 < uVar2)) {
        (**(code **)*local_3c)
                  (local_3c,6,0x800,"Added header to new HTTP/2 header - \"%.*s\": \"%.*s\" ",10,
                   ":authority",local_98,local_94);
      }
    }
    iVar1 = aws_http_message_get_request_path(param_2,&local_a0);
    if (iVar1 != 0) {
      local_44 = (int *)aws_logger_get();
      if ((local_44 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_44 + 4))(local_44,0x800), 1 < uVar2)) {
        (**(code **)*local_44)
                  (local_44,2,0x800,
                   "Failed to create HTTP/2 message from HTTP/1 message, ip: %p, due to no path found."
                   ,param_2);
      }
      FUN_0044cc3c(0x806);
      goto LAB_00450160;
    }
    iVar1 = aws_http_headers_add(local_24,5,":path",local_a0,local_9c);
    if (iVar1 != 0) goto LAB_00450160;
    local_40 = (int *)aws_logger_get();
    if ((local_40 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_40 + 4))(local_40,0x800), 5 < uVar2)) {
      (**(code **)*local_40)
                (local_40,6,0x800,"Added header to new HTTP/2 header - \"%.*s\": \"%.*s\" ",5,
                 ":path",local_a0,local_9c);
    }
  }
  iVar1 = aws_byte_buf_init(auStack_80,param_1,0x100);
  if (iVar1 == 0) {
    local_14 = 0;
    while( true ) {
      uVar2 = aws_http_headers_count(local_1c);
      if (uVar2 <= local_14) {
        aws_byte_buf_clean_up(auStack_80);
        uVar3 = aws_http_message_get_body_stream(param_2);
        aws_http_message_set_body_stream(local_20,uVar3);
        return local_20;
      }
      aws_byte_buf_reset(auStack_80,0);
      local_15 = '\x01';
      iVar1 = aws_http_headers_get_index(local_1c,local_14,auStack_70);
      if (iVar1 != 0) break;
      uVar3 = aws_lookup_table_to_lower_get();
      aws_byte_buf_append_with_lookup(auStack_80,auStack_70,uVar3);
      aws_byte_cursor_from_buf(&local_ac,auStack_80);
      local_4c = aws_http_lowercase_str_to_header_name(local_ac,local_a8);
      if ((local_4c - 9U < 0x1b) && ((1 << (local_4c - 9U & 0xff) & 0x7000009U) != 0)) {
        local_50 = (int *)aws_logger_get();
        if ((local_50 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_50 + 4))(local_50,0x800), 5 < uVar2)) {
          (**(code **)*local_50)
                    (local_50,6,0x800,"Skip connection-specific headers - \"%.*s\" ",local_ac,
                     local_a8);
        }
        local_15 = '\0';
      }
      if (local_15 != '\0') {
        iVar1 = aws_http_headers_add(local_24,local_ac,local_a8,local_68,local_64);
        if (iVar1 != 0) break;
        local_54 = (int *)aws_logger_get();
        if ((local_54 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_54 + 4))(local_54,0x800), 5 < uVar2)) {
          (**(code **)*local_54)
                    (local_54,6,0x800,"Added header to new HTTP/2 header - \"%.*s\": \"%.*s\" ",
                     local_ac,local_a8,local_68,local_64);
        }
      }
      local_14 = local_14 + 1;
    }
  }
LAB_00450160:
  aws_http_message_release(local_20);
  aws_byte_buf_clean_up(auStack_80);
  return 0;
}
