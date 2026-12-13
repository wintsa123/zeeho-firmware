// 功能：功能未能确认；可见对 aws_get_environment_value、aws_byte_cursor_from_string 的调用。
// 名称：FUN_00415060
// 地址：0x415060
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00415060(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 *local_f8;
  undefined4 local_f4;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  int iStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  int local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int *local_18;
  undefined4 local_14;

  local_100 = param_4;
  local_fc = param_3;
  local_f8 = param_2;
  local_f4 = param_1;
  memset(&local_20,0,8);
  local_14 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  iVar1 = aws_get_environment_value(local_f4,DAT_00672668,&local_24);
  if ((((iVar1 == 0) &&
       (iVar1 = aws_get_environment_value(local_f4,DAT_0067266c,&local_28), iVar1 == 0)) &&
      (iVar1 = aws_get_environment_value(local_f4,DAT_00672678,&local_2c), iVar1 == 0)) &&
     (iVar1 = aws_get_environment_value(local_f4,DAT_00672670,&local_30), iVar1 == 0)) {
    if ((local_30 != 0) && (*(int *)(local_30 + 4) != 0)) {
      aws_byte_cursor_from_string(&local_108,local_30);
      local_20 = local_108;
      uStack_1c = uStack_104;
    }
    if ((local_24 == 0) || (*(int *)(local_24 + 4) == 0)) {
      if ((local_28 == 0) || (*(int *)(local_28 + 4) == 0)) {
        if ((local_2c == 0) ||
           (iVar1 = aws_string_eq_c_str_ignore_case(local_2c,"false"), iVar1 != 0)) {
          uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_48 = 0;
          local_58 = *local_f8;
          uStack_54 = local_f8[1];
          local_50 = local_fc;
          local_14 = aws_credentials_provider_new_imds(local_f4,&local_58);
        }
      }
      else {
        aws_byte_cursor_from_string(auStack_38,local_28);
        iVar1 = aws_uri_init_parse(&local_bc,local_f4,auStack_38);
        if (iVar1 != -1) {
          local_40 = local_60;
          uStack_3c = uStack_5c;
          if (local_60 == 0) {
            aws_byte_cursor_from_c_str(&local_40,&DAT_0059d5cc);
          }
          uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_c4 = 0;
          local_ec = *local_f8;
          uStack_e8 = local_f8[1];
          local_e4 = local_fc;
          local_e0 = local_7c;
          local_dc = uStack_78;
          iStack_d8 = local_40;
          local_d4 = uStack_3c;
          uStack_d0 = local_20;
          local_cc = uStack_1c;
          uStack_c0 = uStack_c8;
          iVar1 = aws_byte_cursor_eq_c_str_ignore_case(&local_a4,"HTTPS");
          if (iVar1 == 0) {
            uStack_c8 = 0;
          }
          else {
            uStack_c8 = local_100;
          }
          uStack_c0 = local_74;
          local_14 = aws_credentials_provider_new_ecs(local_f4,&local_ec);
          aws_uri_clean_up(&local_bc);
        }
      }
    }
    else {
      uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_ac = 0;
      local_a4 = 0;
      local_9c = 0;
      local_94 = 0;
      local_bc = *local_f8;
      uStack_b8 = local_f8[1];
      local_b4 = local_fc;
      uStack_a0 = uStack_a8;
      uStack_98 = uStack_a8;
      uStack_90 = uStack_a8;
      aws_byte_cursor_from_string(&uStack_b0,DAT_00672674);
      aws_byte_cursor_from_string(&uStack_a8,local_24);
      uStack_a0 = local_20;
      local_9c = uStack_1c;
      local_14 = aws_credentials_provider_new_ecs(local_f4,&local_bc);
    }
  }
  else {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x1802), 1 < uVar2)) {
      (**(code **)*local_18)
                (local_18,2,0x1802,
                 "Failed reading environment variables during default credentials provider chain initialization."
                );
    }
  }
  aws_string_destroy(local_24);
  aws_string_destroy(local_28);
  aws_string_destroy(local_2c);
  aws_string_destroy(local_30);
  return local_14;
}
