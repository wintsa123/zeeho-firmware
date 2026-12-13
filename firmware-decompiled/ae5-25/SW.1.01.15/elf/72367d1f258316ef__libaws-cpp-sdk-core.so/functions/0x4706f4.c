// 功能：功能未能确认；可见对 aws_byte_cursor_split_on_char、aws_fatal_assert 的调用。
// 名称：FUN_004706f4
// 地址：0x4706f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004706f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int local_98;
  int iStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int *local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [20];
  int *local_38;
  int *local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  char local_15;
  int local_14;

  local_90 = param_4;
  local_8c = param_2;
  uStack_88 = param_3;
  local_84 = param_1;
  iVar3 = FUN_0046f8d0(auStack_4c,param_1,0x10,8);
  if (iVar3 == 0) {
    iVar3 = aws_byte_cursor_split_on_char(&local_8c,10,auStack_4c);
    if (iVar3 == 0) {
      local_14 = 0;
      local_15 = '\x01';
      local_1c = 0;
      local_20 = 0;
      memset(&local_5c,0,0x10);
      memset(&local_64,0,8);
      local_24 = 0;
      local_2c = FUN_0046fd18(auStack_4c);
      local_28 = 0;
      while (local_28 < local_2c) {
        local_68 = (int *)0x0;
        local_30 = FUN_0046fde0(auStack_4c,&local_68,local_28);
        piVar1 = local_68;
        if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("error == AWS_OP_SUCCESS",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/pem.c"
                           ,0x119);
        }
        aws_byte_cursor_left_trim_pred(&local_98,local_68,aws_isspace);
        piVar2 = local_68;
        *piVar1 = local_98;
        piVar1[1] = iStack_94;
        aws_byte_cursor_right_trim_pred(&local_98,local_68,aws_isspace);
        *piVar2 = local_98;
        piVar2[1] = iStack_94;
        if (local_14 == 0) {
          iVar3 = aws_byte_cursor_starts_with(local_68,&DAT_00674ef0);
          if (iVar3 != 0) {
            iVar3 = s_extract_header_type_cur(*local_68,local_68[1],&local_64);
            if (iVar3 != 0) break;
            local_24 = s_map_type_cur_to_type(local_64,uStack_60);
            local_20 = local_28 + 1;
            local_14 = 1;
          }
          local_28 = local_28 + 1;
        }
        else {
          if (local_14 != 1) {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("false",
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/pem.c"
                             ,0x158);
          }
          iVar3 = aws_byte_cursor_starts_with(local_68,&DAT_00674ef8);
          if (iVar3 == 0) {
            if (local_15 == '\0') {
              iVar3 = aws_byte_buf_append(&local_5c,local_68);
              if (iVar3 != 0) break;
            }
            else {
              local_1c = *local_68 + local_1c;
            }
            local_28 = local_28 + 1;
          }
          else if (local_15 == '\0') {
            local_80 = local_24;
            local_7c = aws_string_new_from_cursor(local_84,&local_64);
            local_78 = local_5c;
            uStack_74 = uStack_58;
            uStack_70 = uStack_54;
            uStack_6c = uStack_50;
            iVar3 = FUN_0046fb68(local_90,&local_80);
            if (iVar3 != 0) break;
            local_14 = 0;
            local_15 = '\x01';
            local_1c = 0;
            local_28 = local_28 + 1;
            memset(&local_5c,0,0x10);
            memset(&local_64,0,8);
            local_24 = 0;
          }
          else {
            local_15 = '\0';
            local_14 = 1;
            local_28 = local_20;
            aws_byte_buf_init(&local_5c,local_84,local_1c);
          }
        }
      }
      FUN_0046faee(auStack_4c);
      aws_byte_buf_clean_up_secure(&local_5c);
      if ((local_14 == 0) && (iVar3 = FUN_0046fd18(local_90), iVar3 != 0)) {
        uVar5 = 0;
      }
      else {
        local_34 = (int *)aws_logger_get();
        if ((local_34 != (int *)0x0) &&
           (uVar4 = (**(code **)(*local_34 + 4))(local_34,0x40f), 1 < uVar4)) {
          (**(code **)*local_34)(local_34,2,0x40f,"Invalid PEM buffer.");
        }
        aws_pem_objects_clean_up(local_90);
        uVar5 = FUN_0046f76c(0x49b);
      }
    }
    else {
      FUN_0046faee(auStack_4c);
      local_38 = (int *)aws_logger_get();
      if ((local_38 != (int *)0x0) &&
         (uVar4 = (**(code **)(*local_38 + 4))(local_38,0x40f), 1 < uVar4)) {
        (**(code **)*local_38)(local_38,2,0x40f,"Invalid PEM buffer: failed to split on newline");
      }
      uVar5 = FUN_0046f76c(0x49b);
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
