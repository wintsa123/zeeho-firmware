// 功能：创建端点正则表达式对象：要求模式长度在1至60之间且以 ^ 和 $ 包裹，去掉定界符后解析模式并初始化节点列表，失败时报错返回。
// 名称：aws_endpoints_regex_new
// 地址：0x557f5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_endpoints_regex_new(undefined4 param_1,uint param_2,byte *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_58 [12];
  uint local_4c;
  byte *local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  byte local_15;
  undefined4 local_14;

  local_4c = param_2;
  local_48 = param_3;
  local_44 = param_1;
  if ((param_2 == 0) || (0x3c < param_2)) {
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x3c06), 1 < uVar2)) {
      (**(code **)*local_30)
                (local_30,2,0x3c06,"Invalid regex pattern size. Must be between 1 and %d",0x3c);
    }
    FUN_0055718c(0x22);
    local_14 = 0;
  }
  else if ((*param_3 == 0x5e) && (param_3[param_2 - 1] == 0x24)) {
    aws_byte_cursor_advance(auStack_58,&local_4c,1);
    local_4c = local_4c - 1;
    local_14 = aws_mem_calloc(local_44,1,0x14);
    FUN_005572f0(local_14,local_44,local_4c,8);
    while (local_4c != 0) {
      local_15 = *local_48;
      aws_byte_cursor_advance(auStack_58,&local_4c,1);
      if (local_15 < 0x2f) {
        if (local_15 < 0x28) goto switchD_00558072_caseD_29;
        switch(local_15) {
        case 0x28:
          local_40 = 0;
          cVar1 = aws_byte_cursor_next_split(&local_4c,0x29,&local_40);
          if (cVar1 != '\x01') {
            local_24 = (int *)aws_logger_get();
            if ((local_24 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x3c06), 1 < uVar2)) {
              (**(code **)*local_24)
                        (local_24,2,0x3c06,"Invalid regex pattern. Invalid group syntax.");
            }
            FUN_0055718c(0x22);
            goto LAB_00558294;
          }
          aws_byte_cursor_advance(auStack_58,&local_4c,(undefined4)local_40);
          if ((local_4c == 0) || (*local_48 != 0x29)) {
            local_20 = (int *)aws_logger_get();
            if ((local_20 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x3c06), 1 < uVar2)) {
              (**(code **)*local_20)
                        (local_20,2,0x3c06,"Invalid regex pattern. Missing closing parenthesis.");
            }
            FUN_0055718c(0x22);
            goto LAB_00558294;
          }
          aws_byte_cursor_advance(auStack_58,&local_4c,1);
          local_38 = 6;
          local_34 = aws_string_new_from_cursor(local_44,&local_40);
          break;
        default:
          goto switchD_00558072_caseD_29;
        case 0x2a:
          local_38 = 1;
          break;
        case 0x2b:
          local_38 = 2;
          break;
        case 0x2e:
          local_38 = 0;
        }
      }
      else {
        if (local_15 == 0x5c) {
          if (local_4c != 0) {
            if (*local_48 == 100) {
              local_38 = 3;
            }
            else if (*local_48 == 0x77) {
              local_38 = 4;
            }
            else {
              local_38 = 5;
              local_34 = CONCAT31(local_34._1_3_,*local_48);
            }
            aws_byte_cursor_advance(auStack_58,&local_4c,1);
            goto LAB_0055826c;
          }
          local_1c = (int *)aws_logger_get();
          if ((local_1c != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c06), 1 < uVar2)) {
            (**(code **)*local_1c)
                      (local_1c,2,0x3c06,
                       "Invalid regex pattern. Pattern ends with escape character.");
          }
          FUN_0055718c(0x22);
          goto LAB_00558294;
        }
switchD_00558072_caseD_29:
        cVar1 = aws_isalnum(local_15);
        if (cVar1 != '\x01') {
          local_28 = (int *)aws_logger_get();
          if ((local_28 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x3c06), 1 < uVar2)) {
            (**(code **)*local_28)
                      (local_28,2,0x3c06,"Unsupported regex pattern. Unknown character %c",local_15)
            ;
          }
          FUN_0055718c(0x3c0b);
          goto LAB_00558294;
        }
        local_38 = 5;
        local_34 = CONCAT31(local_34._1_3_,local_15);
      }
LAB_0055826c:
      FUN_00557588(local_14,&local_38);
    }
    iVar3 = s_validate_regex(local_14);
    if (iVar3 != 0) {
LAB_00558294:
      aws_endpoints_regex_destroy(local_14);
      local_14 = 0;
    }
  }
  else {
    local_2c = (int *)aws_logger_get();
    if ((local_2c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x3c06), 1 < uVar2)) {
      (**(code **)*local_2c)
                (local_2c,2,0x3c06,
                 "Unsupported regex pattern. Supported patterns must match the whole text.");
    }
    FUN_0055718c(0x3c0b);
    local_14 = 0;
  }
  return local_14;
}
