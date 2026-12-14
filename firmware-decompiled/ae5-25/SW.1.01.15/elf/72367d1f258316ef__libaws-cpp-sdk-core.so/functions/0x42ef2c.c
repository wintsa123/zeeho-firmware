// 功能：解析 H1 响应状态行：按空格拆分版本、三位状态码、原因短语，校验版本为 1.0/1.1、原因短语合法且状态码小于 1000，保存状态码及 1xx/204 等无体标志后切换到头部状态 0x42e2b1
// 名称：FUN_0042ef2c
// 地址：0x42ef2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042ef2c(int param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  bool bVar6;
  uint local_80;
  int iStack_7c;
  undefined1 auStack_74 [8];
  undefined1 auStack_6c [8];
  undefined4 local_64;
  undefined4 uStack_60;
  uint local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 uStack_48;
  uint local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  int local_14;

  local_14 = FUN_0042dcca(param_2,param_3,0x20,&local_4c,3);
  if (local_14 == 0) {
    local_54 = local_4c;
    local_50 = uStack_48;
    local_5c = local_44;
    local_58 = uStack_40;
    local_64 = local_3c;
    uStack_60 = uStack_38;
    aws_http_version_to_str(auStack_6c,2);
    aws_http_version_to_str(auStack_74,1);
    cVar1 = aws_byte_cursor_eq(&local_54,auStack_6c);
    if ((cVar1 == '\x01') || (cVar1 = aws_byte_cursor_eq(&local_54,auStack_74), cVar1 == '\x01')) {
      cVar1 = aws_strutil_is_http_reason_phrase(local_64,uStack_60);
      if (cVar1 == '\x01') {
        local_14 = aws_byte_cursor_utf8_parse_u64(local_5c,local_58,&local_80);
        if ((local_14 == 0) && (local_5c == 3)) {
          bVar6 = iStack_7c == 0;
          if (iStack_7c == 0) {
            bVar6 = local_80 < 1000;
          }
          if (bVar6) {
            local_20 = local_80;
            *(bool *)(param_1 + 0x42) = local_80 == 0x130 || *(char *)(param_1 + 0x42) != '\0';
            if ((local_80 == 0xcc) || (local_80 - 100 < 100)) {
              uVar5 = 1;
            }
            else {
              uVar5 = 0;
            }
            *(undefined1 *)(param_1 + 0x43) = uVar5;
            iVar4 = FUN_0042ef00(local_80);
            if (iVar4 != 0) {
              *(undefined4 *)(param_1 + 0x44) = 1;
            }
            local_14 = (**(code **)(param_1 + 0x58))(local_20,*(undefined4 *)(param_1 + 100));
            if (local_14 == 0) {
              FUN_0042dd5a(param_1,0x42e2b1);
              return 0;
            }
            return 0xffffffff;
          }
        }
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x805), 1 < uVar2)) {
          (**(code **)*local_24)
                    (local_24,2,0x805,"id=%p: Incoming response has invalid status code.",
                     *(undefined4 *)(param_1 + 0x48));
        }
        local_28 = (int *)aws_logger_get();
        if ((local_28 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x805), 4 < uVar2)) {
          (**(code **)*local_28)
                    (local_28,5,0x805,"id=%p: Bad status code is: \'%.*s\'",
                     *(undefined4 *)(param_1 + 0x48),local_5c & ~((int)local_5c >> 0x1f),local_58);
        }
        uVar3 = FUN_0042d9e4(0x81a);
      }
      else {
        local_2c = (int *)aws_logger_get();
        if ((local_2c != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x805), 1 < uVar2)) {
          (**(code **)*local_2c)
                    (local_2c,2,0x805,"id=%p: Incoming response has invalid reason phrase.",
                     *(undefined4 *)(param_1 + 0x48));
        }
        uVar3 = FUN_0042d9e4(0x81a);
      }
    }
    else {
      local_18 = (int *)aws_logger_get();
      if ((local_18 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x805), 1 < uVar2)) {
        (**(code **)*local_18)
                  (local_18,2,0x805,"id=%p: Incoming response uses unsupported HTTP version.",
                   *(undefined4 *)(param_1 + 0x48));
      }
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x805), 4 < uVar2)) {
        (**(code **)*local_1c)
                  (local_1c,5,0x805,"id=%p: Unsupported version is: \'%.*s\'",
                   *(undefined4 *)(param_1 + 0x48),local_54 & ~((int)local_54 >> 0x1f),local_50);
      }
      uVar3 = FUN_0042d9e4(0x81a);
    }
  }
  else {
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x805), 1 < uVar2)) {
      (**(code **)*local_30)
                (local_30,2,0x805,"id=%p: Incoming response status line is invalid.",
                 *(undefined4 *)(param_1 + 0x48));
    }
    local_34 = (int *)aws_logger_get();
    if ((local_34 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x805), 4 < uVar2)) {
      (**(code **)*local_34)
                (local_34,5,0x805,"id=%p: Bad status line is: \'%.*s\'",
                 *(undefined4 *)(param_1 + 0x48),param_2 & ~((int)param_2 >> 0x1f),param_3);
    }
    uVar3 = FUN_0042d9e4(0x81a);
  }
  return uVar3;
}
