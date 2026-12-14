// 功能：校验端点正则模式列表：遍历各字符/字符类节点并检查模式结构是否合法，异常时记录日志并返回错误码。
// 名称：s_validate_regex
// 地址：0x557a08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_validate_regex(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint auStack_114 [40];
  uint local_74;
  uint uStack_70;
  uint local_6c;
  uint uStack_68;
  undefined8 local_64;
  uint local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("regex != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_regex.c"
                     ,99);
  }
  local_14 = 0;
  do {
    uVar5 = FUN_00557684(param_1);
    if (uVar5 <= local_14) {
      return 0;
    }
    local_4c = (int *)0x0;
    FUN_0055774c(param_1,&local_4c,local_14);
    if ((*local_4c == 2) || (*local_4c == 1)) {
      if (local_14 == 0) {
        local_48 = (int *)aws_logger_get();
        if ((local_48 != (int *)0x0) &&
           (uVar5 = (**(code **)(*local_48 + 4))(local_48,0x3c06), 1 < uVar5)) {
          (**(code **)*local_48)
                    (local_48,2,0x3c06,
                     "Invalid regex pattern. Regex cannot start with star or plus.");
        }
        uVar3 = FUN_0055718c(0x22);
        return uVar3;
      }
      local_50 = (int *)0x0;
      FUN_0055774c(param_1,&local_50,local_14 - 1);
      local_3c = *local_50;
      if ((((local_3c != 0) && (local_3c != 3)) && (local_3c != 4)) &&
         ((local_3c != 5 && (local_3c != 6)))) {
        local_40 = (int *)aws_logger_get();
        if ((local_40 != (int *)0x0) &&
           (uVar5 = (**(code **)(*local_40 + 4))(local_40,0x3c06), 1 < uVar5)) {
          (**(code **)*local_40)
                    (local_40,2,0x3c06,
                     "Unsupported regex pattern. Star or plus after unsupported character.");
        }
        uVar3 = FUN_0055718c(0x3c0b);
        return uVar3;
      }
      iVar4 = FUN_00557684(param_1);
      if (local_14 != iVar4 - 1U) {
        local_54 = (int *)0x0;
        FUN_0055774c(param_1,&local_54,local_14 + 1);
        if ((*local_54 != 5) || ((char)local_54[1] != '-')) {
          local_44 = (int *)aws_logger_get();
          if ((local_44 != (int *)0x0) &&
             (uVar5 = (**(code **)(*local_44 + 4))(local_44,0x3c06), 1 < uVar5)) {
            (**(code **)*local_44)
                      (local_44,2,0x3c06,
                       "Unsupported regex pattern. Star or plus must be followed by - delimiter.");
          }
          uVar3 = FUN_0055718c(0x3c0b);
          return uVar3;
        }
      }
    }
    else if (*local_4c == 6) {
      aws_byte_cursor_from_string(&local_5c,local_4c[1]);
      if (local_5c == 0) {
        local_38 = (int *)aws_logger_get();
        if ((local_38 != (int *)0x0) &&
           (uVar5 = (**(code **)(*local_38 + 4))(local_38,0x3c06), 1 < uVar5)) {
          (**(code **)*local_38)(local_38,2,0x3c06,"Invalid regex pattern. Empty group.");
        }
        uVar3 = FUN_0055718c(0x22);
        return uVar3;
      }
      for (local_18 = 0; local_18 < local_5c; local_18 = local_18 + 1) {
        cVar2 = aws_isalnum(*(undefined1 *)(local_18 + local_58));
        if ((cVar2 != '\x01') && (*(char *)(local_18 + local_58) != '|')) {
          local_34 = (int *)aws_logger_get();
          if ((local_34 != (int *)0x0) &&
             (uVar5 = (**(code **)(*local_34 + 4))(local_34,0x3c06), 1 < uVar5)) {
            (**(code **)*local_34)
                      (local_34,2,0x3c06,
                       "Unsupported regex pattern. Only alternation groups are supported.");
          }
          uVar3 = FUN_0055718c(0x3c0b);
          return uVar3;
        }
      }
      local_1c = 0;
      local_64 = 0;
      while (iVar4 = aws_byte_cursor_next_split(&local_5c,0x7c,&local_64), uVar5 = local_1c,
            iVar4 != 0) {
        if (local_1c == 0x14) {
          local_30 = (int *)aws_logger_get();
          if ((local_30 != (int *)0x0) &&
             (uVar5 = (**(code **)(*local_30 + 4))(local_30,0x3c06), 1 < uVar5)) {
            (**(code **)*local_30)
                      (local_30,2,0x3c06,
                       "Unsupported regex pattern. Too many element in alternation");
          }
          uVar3 = FUN_0055718c(0x3c0b);
          return uVar3;
        }
        if ((uint)local_64 == 0) {
          local_2c = (int *)aws_logger_get();
          if ((local_2c != (int *)0x0) &&
             (uVar5 = (**(code **)(*local_2c + 4))(local_2c,0x3c06), 1 < uVar5)) {
            (**(code **)*local_2c)
                      (local_2c,2,0x3c06,
                       "Invalid regex pattern. Alternation element cannot be empty");
          }
          uVar3 = FUN_0055718c(0x22);
          return uVar3;
        }
        uVar1 = local_64._4_4_;
        auStack_114[local_1c * 2] = (uint)local_64;
        auStack_114[uVar5 * 2 + 1] = uVar1;
        local_1c = local_1c + 1;
      }
      for (local_20 = 0; local_20 < local_1c; local_20 = local_20 + 1) {
        for (local_24 = local_20 + 1; local_24 < local_1c; local_24 = local_24 + 1) {
          if (auStack_114[local_24 * 2] < auStack_114[local_20 * 2]) {
            local_6c = auStack_114[local_20 * 2];
            uStack_68 = auStack_114[local_20 * 2 + 1];
            local_74 = auStack_114[local_24 * 2];
            uStack_70 = auStack_114[local_24 * 2 + 1];
          }
          else {
            local_6c = auStack_114[local_24 * 2];
            uStack_68 = auStack_114[local_24 * 2 + 1];
            local_74 = auStack_114[local_20 * 2];
            uStack_70 = auStack_114[local_20 * 2 + 1];
          }
          iVar4 = aws_byte_cursor_starts_with(&local_6c,&local_74);
          if (iVar4 != 0) {
            local_28 = (int *)aws_logger_get();
            if ((local_28 != (int *)0x0) &&
               (uVar5 = (**(code **)(*local_28 + 4))(local_28,0x3c06), 1 < uVar5)) {
              (**(code **)*local_28)
                        (local_28,2,0x3c06,
                         "Unsupported regex pattern. One alternation element cannot be a prefix of another element."
                        );
            }
            uVar3 = FUN_0055718c(0x3c0b);
            return uVar3;
          }
        }
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}
