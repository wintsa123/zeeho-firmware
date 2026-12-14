// 功能：编码前校验 HTTP 消息头并提取分帧信息：遍历所有头验证名称 token 与字段值，解析 Content-Length 与 Transfer-Encoding，拒绝二者并存、TE 非 chunked、chunked 与 body stream 并存、无体响应携带分帧头等组合，同时把需要的头字段名值复制到编码器内存并记录 CL/分块标志
// 名称：FUN_0042f944
// 地址：0x42f944
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0042f944(int param_1,undefined4 param_2,undefined4 *param_3,char param_4,char param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_80 [2];
  undefined4 local_78;
  undefined4 uStack_74;
  int local_70;
  undefined4 uStack_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_54;
  int *local_50;
  int *local_4c;
  uint local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  uint local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  uint local_20;
  char local_19;
  uint local_18;
  char local_12;
  char local_11;

  local_54 = 0;
  iVar2 = aws_http_message_get_body_stream(param_2);
  local_19 = iVar2 != 0;
  local_11 = '\0';
  local_12 = '\0';
  local_20 = aws_http_message_get_header_count(param_2);
  local_18 = 0;
  do {
    if (local_20 <= local_18) {
      if ((*(char *)(param_1 + 0x29) == '\x01') || (local_12 == '\0')) {
        if ((*(char *)(param_1 + 0x29) == '\0') || (local_11 == '\0')) {
          if ((*(char *)(param_1 + 0x29) == '\0') || (local_19 == '\0')) {
            if ((param_5 == '\0') ||
               ((*(int *)(param_1 + 0x24) == 0 && *(int *)(param_1 + 0x20) == 0 &&
                (local_12 == '\0')))) {
              if (param_4 != '\0') {
                *(undefined8 *)(param_1 + 0x20) = 0;
                *(undefined1 *)(param_1 + 0x29) = 0;
              }
              if ((*(int *)(param_1 + 0x24) == 0 && *(int *)(param_1 + 0x20) == 0) ||
                 (local_19 == '\x01')) {
                *param_3 = local_54;
                uVar4 = 0;
              }
              else {
                uVar4 = FUN_0042f4e8(0x808);
              }
            }
            else {
              local_30 = (int *)aws_logger_get();
              if ((local_30 != (int *)0x0) &&
                 (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x805), 1 < uVar3)) {
                (**(code **)*local_30)
                          (local_30,2,0x805,
                           "id=static: Transfer-Encoding or Content-Length headers may not be present in such a message"
                          );
              }
              uVar4 = FUN_0042f4e8(0x802);
            }
          }
          else {
            local_2c = (int *)aws_logger_get();
            if ((local_2c != (int *)0x0) &&
               (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x805), 1 < uVar3)) {
              (**(code **)*local_2c)
                        (local_2c,2,0x805,
                         "id=static: Both Transfer-Encoding chunked header and body stream is set. chunked data must use the chunk API to write the body stream."
                        );
            }
            uVar4 = FUN_0042f4e8(0x809);
          }
        }
        else {
          local_28 = (int *)aws_logger_get();
          if ((local_28 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_28 + 4))(local_28,0x805), 1 < uVar3)) {
            (**(code **)*local_28)
                      (local_28,2,0x805,
                       "id=static: Both Content-Length and Transfer-Encoding are set. Only one may be used"
                      );
          }
          uVar4 = FUN_0042f4e8(0x804);
        }
      }
      else {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x805), 1 < uVar3)) {
          (**(code **)*local_24)
                    (local_24,2,0x805,"id=static: Transfer-Encoding header must include \"chunked\""
                    );
        }
        uVar4 = FUN_0042f4e8(0x804);
      }
      return uVar4;
    }
    aws_http_message_get_header(param_2,&local_68,local_18);
    cVar1 = aws_strutil_is_http_token(local_68,local_64);
    if (cVar1 != '\x01') {
      local_50 = (int *)aws_logger_get();
      if ((local_50 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_50 + 4))(local_50,0x805), 1 < uVar3)) {
        (**(code **)*local_50)(local_50,2,0x805,"id=static: Header name is invalid");
      }
      uVar4 = FUN_0042f4e8(0x803);
      return uVar4;
    }
    aws_strutil_trim_http_whitespace(&local_70,local_60,uStack_5c);
    cVar1 = aws_strutil_is_http_field_value(local_70,uStack_6c);
    if (cVar1 != '\x01') {
      local_4c = (int *)aws_logger_get();
      if ((local_4c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_4c + 4))(local_4c,0x805), 1 < uVar3)) {
        (**(code **)*local_4c)
                  (local_4c,2,0x805,"id=static: Header \'%.*s\' has invalid value",
                   local_68 & ~((int)local_68 >> 0x1f),local_64);
      }
      uVar4 = FUN_0042f4e8(0x804);
      return uVar4;
    }
    local_34 = aws_http_str_to_header_name(local_68,local_64);
    if (local_34 == 9) {
      local_12 = '\x01';
      if (local_70 == 0) {
        local_40 = (int *)aws_logger_get();
        if ((local_40 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_40 + 4))(local_40,0x805), 1 < uVar3)) {
          (**(code **)*local_40)
                    (local_40,2,0x805,"id=static: Transfer-Encoding must include a valid value");
        }
        uVar4 = FUN_0042f4e8(0x804);
        return uVar4;
      }
      memset(&local_78,0,8);
      while (iVar2 = aws_byte_cursor_next_split(&local_70,0x2c,&local_78), iVar2 != 0) {
        aws_strutil_trim_http_whitespace(local_80,local_78,uStack_74);
        if (local_80[0] == 0) {
          local_3c = (int *)aws_logger_get();
          if ((local_3c != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_3c + 4))(local_3c,0x805), 1 < uVar3)) {
            (**(code **)*local_3c)
                      (local_3c,2,0x805,
                       "id=static: Transfer-Encoding header whitespace only comma delimited header value"
                      );
          }
          uVar4 = FUN_0042f4e8(0x804);
          return uVar4;
        }
        if (*(char *)(param_1 + 0x29) != '\0') {
          local_38 = (int *)aws_logger_get();
          if ((local_38 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_38 + 4))(local_38,0x805), 1 < uVar3)) {
            (**(code **)*local_38)
                      (local_38,2,0x805,
                       "id=static: Transfer-Encoding header must end with \"chunked\"");
          }
          uVar4 = FUN_0042f4e8(0x804);
          return uVar4;
        }
        iVar2 = aws_byte_cursor_eq_c_str(local_80,"chunked");
        if (iVar2 != 0) {
          *(undefined1 *)(param_1 + 0x29) = 1;
        }
      }
    }
    else if (local_34 < 10) {
      if (local_34 == 6) {
        iVar2 = aws_byte_cursor_eq_c_str(&local_70,"close");
        if (iVar2 != 0) {
          *(undefined1 *)(param_1 + 0x28) = 1;
        }
      }
      else if (local_34 == 7) {
        local_11 = '\x01';
        iVar2 = aws_byte_cursor_utf8_parse_u64(local_70,uStack_6c,param_1 + 0x20);
        if (iVar2 != 0) {
          local_44 = (int *)aws_logger_get();
          if ((local_44 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_44 + 4))(local_44,0x805), 1 < uVar3)) {
            (**(code **)*local_44)(local_44,2,0x805,"id=static: Invalid Content-Length");
          }
          uVar4 = FUN_0042f4e8(0x804);
          return uVar4;
        }
      }
    }
    local_48 = 0;
    uVar3 = FUN_0042f616(local_68,local_54,&local_54);
    local_48 = local_48 | uVar3;
    uVar3 = FUN_0042f616(local_60,local_54,&local_54);
    local_48 = local_48 | uVar3;
    iVar2 = FUN_0042f616(4,local_54,&local_54);
    if (local_48 != 0 || iVar2 != 0) {
      return 0xffffffff;
    }
    local_18 = local_18 + 1;
    local_48 = 0;
  } while( true );
}
