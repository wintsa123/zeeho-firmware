// 功能：解析并校验入站 HTTP 头行：按冒号拆名称和值，验证 token 与字段值并去除空白，识别 Content-Length/Transfer-Encoding 并拒绝同时出现或对无体消息携带，解析长度、校验编码列表及 chunked 位置；空行时推进到 body/chunk 状态或完成消息
// 名称：FUN_0042e2b0
// 地址：0x42e2b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042e2b0(int param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  int local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  uint local_88;
  undefined4 local_84;
  uint local_80;
  undefined4 uStack_7c;
  uint local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  int local_14;

  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x40) == '\x01') {
      iVar2 = FUN_0042dd84(param_1);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
    else if (*(char *)(param_1 + 0x42) == '\0') {
      if ((*(uint *)(param_1 + 0x1c) & 1) == 0) {
        if (*(int *)(param_1 + 0x2c) == 0 && *(int *)(param_1 + 0x28) == 0) {
          iVar2 = FUN_0042dd84(param_1);
          if (iVar2 != 0) {
            return 0xffffffff;
          }
        }
        else {
          FUN_0042dd32(param_1,0x42de3d);
        }
      }
      else {
        FUN_0042dd5a(param_1,0x42e0bd);
      }
    }
    else {
      iVar2 = FUN_0042dd84(param_1);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
    uVar5 = 0;
  }
  else {
    local_14 = FUN_0042dcca(param_2,param_3,0x3a,&local_68,2);
    uVar4 = (int)param_2 >> 0x1f;
    if (local_14 == 0) {
      local_70 = local_68;
      uStack_6c = uStack_64;
      cVar1 = aws_strutil_is_http_token(local_68,uStack_64);
      if (cVar1 == '\x01') {
        aws_strutil_trim_http_whitespace(&local_78,local_60,uStack_5c);
        cVar1 = aws_strutil_is_http_field_value(local_78,uStack_74);
        if (cVar1 == '\x01') {
          local_94 = aws_http_str_to_header_name(local_70,uStack_6c);
          local_90 = local_70;
          uStack_8c = uStack_6c;
          local_88 = local_78;
          local_84 = uStack_74;
          local_80 = param_2;
          uStack_7c = param_3;
          if (local_94 == 7) {
            if (*(int *)(param_1 + 0x1c) != 0) {
              local_40 = (int *)aws_logger_get();
              if ((local_40 != (int *)0x0) &&
                 (uVar4 = (**(code **)(*local_40 + 4))(local_40,0x805), 1 < uVar4)) {
                (**(code **)*local_40)
                          (local_40,2,0x805,
                           "id=%p: Incoming headers for both content-length and transfer-encoding received. This is illegal."
                           ,*(undefined4 *)(param_1 + 0x48));
              }
              uVar5 = FUN_0042d9e4(0x81a);
              return uVar5;
            }
            iVar2 = aws_byte_cursor_utf8_parse_u64(local_78,uStack_74,param_1 + 0x28);
            if (iVar2 != 0) {
              local_38 = (int *)aws_logger_get();
              if ((local_38 != (int *)0x0) &&
                 (uVar4 = (**(code **)(*local_38 + 4))(local_38,0x805), 1 < uVar4)) {
                (**(code **)*local_38)
                          (local_38,2,0x805,
                           "id=%p: Incoming content-length header has invalid value.",
                           *(undefined4 *)(param_1 + 0x48));
              }
              local_3c = (int *)aws_logger_get();
              if ((local_3c != (int *)0x0) &&
                 (uVar4 = (**(code **)(*local_3c + 4))(local_3c,0x805), 4 < uVar4)) {
                (**(code **)*local_3c)
                          (local_3c,5,0x805,"id=%p: Bad content-length value is: \'%.*s\'",
                           *(undefined4 *)(param_1 + 0x48),local_88 & ~((int)local_88 >> 0x1f),
                           local_84);
              }
              uVar5 = FUN_0042d9e4(0x81a);
              return uVar5;
            }
            if ((*(char *)(param_1 + 0x43) != '\0') &&
               (*(int *)(param_1 + 0x2c) != 0 || *(int *)(param_1 + 0x28) != 0)) {
              local_34 = (int *)aws_logger_get();
              if ((local_34 != (int *)0x0) &&
                 (uVar4 = (**(code **)(*local_34 + 4))(local_34,0x805), 1 < uVar4)) {
                (**(code **)*local_34)
                          (local_34,2,0x805,
                           "id=%p: Incoming headers for content-length received, but it is illegal for this message to have a body"
                           ,*(undefined4 *)(param_1 + 0x48));
              }
              uVar5 = FUN_0042d9e4(0x81a);
              return uVar5;
            }
          }
          else if (local_94 == 9) {
            if (*(int *)(param_1 + 0x2c) != 0 || *(int *)(param_1 + 0x28) != 0) {
              local_30 = (int *)aws_logger_get();
              if ((local_30 != (int *)0x0) &&
                 (uVar4 = (**(code **)(*local_30 + 4))(local_30,0x805), 1 < uVar4)) {
                (**(code **)*local_30)
                          (local_30,2,0x805,
                           "id=%p: Incoming headers for both content-length and transfer-encoding received. This is illegal."
                           ,*(undefined4 *)(param_1 + 0x48));
              }
              uVar5 = FUN_0042d9e4(0x81a);
              return uVar5;
            }
            if (*(char *)(param_1 + 0x43) != '\0') {
              local_2c = (int *)aws_logger_get();
              if ((local_2c != (int *)0x0) &&
                 (uVar4 = (**(code **)(*local_2c + 4))(local_2c,0x805), 1 < uVar4)) {
                (**(code **)*local_2c)
                          (local_2c,2,0x805,
                           "id=%p: Incoming headers for transfer-encoding received, but it is illegal for this message to have a body"
                           ,*(undefined4 *)(param_1 + 0x48));
              }
              uVar5 = FUN_0042d9e4(0x81a);
              return uVar5;
            }
            memset(&local_9c,0,8);
            while (iVar2 = aws_byte_cursor_next_split(&local_88,0x2c,&local_9c), iVar2 != 0) {
              aws_strutil_trim_http_whitespace(&local_a4,local_9c,uStack_98);
              local_18 = *(uint *)(param_1 + 0x1c);
              iVar2 = aws_string_eq_byte_cursor_ignore_case(DAT_006729c8,&local_a4);
              if (iVar2 == 0) {
                iVar2 = aws_string_eq_byte_cursor_ignore_case(DAT_006729cc,&local_a4);
                if ((iVar2 == 0) &&
                   (iVar2 = aws_string_eq_byte_cursor_ignore_case(DAT_006729d0,&local_a4),
                   iVar2 == 0)) {
                  iVar2 = aws_string_eq_byte_cursor_ignore_case(DAT_006729d4,&local_a4);
                  if (iVar2 == 0) {
                    iVar2 = aws_string_eq_byte_cursor_ignore_case(DAT_006729d8,&local_a4);
                    if ((iVar2 == 0) &&
                       (iVar2 = aws_string_eq_byte_cursor_ignore_case(DAT_006729dc,&local_a4),
                       iVar2 == 0)) {
                      if (local_a4 != 0) {
                        local_1c = (int *)aws_logger_get();
                        if ((local_1c != (int *)0x0) &&
                           (uVar4 = (**(code **)(*local_1c + 4))(local_1c,0x805), 1 < uVar4)) {
                          (**(code **)*local_1c)
                                    (local_1c,2,0x805,
                                     "id=%p: Incoming transfer-encoding header lists unrecognized coding."
                                     ,*(undefined4 *)(param_1 + 0x48));
                        }
                        local_20 = (int *)aws_logger_get();
                        if ((local_20 != (int *)0x0) &&
                           (uVar4 = (**(code **)(*local_20 + 4))(local_20,0x805), 4 < uVar4)) {
                          (**(code **)*local_20)
                                    (local_20,5,0x805,"id=%p: Unrecognized coding is: \'%.*s\'",
                                     *(undefined4 *)(param_1 + 0x48),
                                     local_a4 & ~((int)local_a4 >> 0x1f),local_a0);
                        }
                        uVar5 = FUN_0042d9e4(0x81a);
                        return uVar5;
                      }
                    }
                    else {
                      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
                    }
                  }
                  else {
                    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
                  }
                }
                else {
                  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 8;
                }
              }
              else {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
              }
              if (((local_18 & 1) != 0) && (local_18 != *(uint *)(param_1 + 0x1c))) {
                local_24 = (int *)aws_logger_get();
                if ((local_24 != (int *)0x0) &&
                   (uVar4 = (**(code **)(*local_24 + 4))(local_24,0x805), 1 < uVar4)) {
                  (**(code **)*local_24)
                            (local_24,2,0x805,
                             "id=%p: Incoming transfer-encoding header lists a coding after \'chunked\', this is illegal."
                             ,*(undefined4 *)(param_1 + 0x48));
                }
                local_28 = (int *)aws_logger_get();
                if ((local_28 != (int *)0x0) &&
                   (uVar4 = (**(code **)(*local_28 + 4))(local_28,0x805), 4 < uVar4)) {
                  (**(code **)*local_28)
                            (local_28,5,0x805,"id=%p: Misplaced coding is \'%.*s\'",
                             *(undefined4 *)(param_1 + 0x48),local_a4 & ~((int)local_a4 >> 0x1f),
                             local_a0);
                }
                uVar5 = FUN_0042d9e4(0x81a);
                return uVar5;
              }
            }
          }
          local_14 = (**(code **)(param_1 + 0x4c))(&local_94,*(undefined4 *)(param_1 + 100));
          if (local_14 == 0) {
            FUN_0042dd5a(param_1,0x42e2b1);
            uVar5 = 0;
          }
          else {
            uVar5 = 0xffffffff;
          }
        }
        else {
          local_44 = (int *)aws_logger_get();
          if ((local_44 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_44 + 4))(local_44,0x805), 1 < uVar3)) {
            (**(code **)*local_44)
                      (local_44,2,0x805,"id=%p: Invalid incoming header, bad value.",
                       *(undefined4 *)(param_1 + 0x48));
          }
          local_48 = (int *)aws_logger_get();
          if ((local_48 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_48 + 4))(local_48,0x805), 4 < uVar3)) {
            (**(code **)*local_48)
                      (local_48,5,0x805,"id=%p: Bad header is: \'%.*s\'",
                       *(undefined4 *)(param_1 + 0x48),param_2 & ~uVar4,param_3);
          }
          uVar5 = FUN_0042d9e4(0x81a);
        }
      }
      else {
        local_4c = (int *)aws_logger_get();
        if ((local_4c != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_4c + 4))(local_4c,0x805), 1 < uVar3)) {
          (**(code **)*local_4c)
                    (local_4c,2,0x805,"id=%p: Invalid incoming header, bad name.",
                     *(undefined4 *)(param_1 + 0x48));
        }
        local_50 = (int *)aws_logger_get();
        if ((local_50 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_50 + 4))(local_50,0x805), 4 < uVar3)) {
          (**(code **)*local_50)
                    (local_50,5,0x805,"id=%p: Bad header is: \'%.*s\'",
                     *(undefined4 *)(param_1 + 0x48),param_2 & ~uVar4,param_3);
        }
        uVar5 = FUN_0042d9e4(0x81a);
      }
    }
    else {
      local_54 = (int *)aws_logger_get();
      if ((local_54 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_54 + 4))(local_54,0x805), 1 < uVar3)) {
        (**(code **)*local_54)
                  (local_54,2,0x805,"id=%p: Invalid incoming header, missing colon.",
                   *(undefined4 *)(param_1 + 0x48));
      }
      local_58 = (int *)aws_logger_get();
      if ((local_58 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_58 + 4))(local_58,0x805), 4 < uVar3)) {
        (**(code **)*local_58)
                  (local_58,5,0x805,"id=%p: Bad header is: \'%.*s\'",*(undefined4 *)(param_1 + 0x48)
                   ,param_2 & ~uVar4,param_3);
      }
      uVar5 = FUN_0042d9e4(0x81a);
    }
  }
  return uVar5;
}
