// 功能：解析带 role_arn 的 profile 并创建对应 STS/静态提供者：加载并合并配置与凭证 profile collection 或复用传入集合，用哈希表检测 assume-role 循环引用（命中报 0x181d），按角色会话属性选择 new_credentials_from_profile 或 0x417ce8，最后写回 provider 的配置字段。
// 名称：FUN_00418378
// 地址：0x418378
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00418378(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int local_6c;
  int local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  char local_4b;
  undefined1 local_4a;
  char local_49;
  int local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  char local_2d;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_2d = '\0';
  local_6c = param_3;
  if (param_3 == 0) {
    local_6c = aws_mem_calloc(param_1,1,4);
    local_2d = '\x01';
    iVar1 = aws_hash_table_init(local_6c,param_1,3,aws_hash_c_string,aws_hash_callback_c_str_eq,0,0)
    ;
    if (iVar1 != 0) {
      local_34 = (int *)aws_logger_get();
      if ((local_34 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x1802), 1 < uVar2)) {
        (**(code **)*local_34)(local_34,2,0x1802,"hash_table_init failed");
      }
      goto LAB_0041877a;
    }
  }
  local_2c = aws_get_profile_name(param_1,param_2 + 2);
  if (local_2c == 0) {
    local_5c = (int *)aws_logger_get();
    if ((local_5c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_5c + 4))(local_5c,0x1802), 1 < uVar2)) {
      (**(code **)*local_5c)
                (local_5c,2,0x1802,
                 "static: Profile credentials parser failed to resolve profile name");
    }
    goto LAB_0041877a;
  }
  if (param_2[8] == 0) {
    local_24 = aws_get_credentials_file_path(param_1,param_2 + 6);
    if (local_24 == 0) {
      local_40 = (int *)aws_logger_get();
      if ((local_40 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_40 + 4))(local_40,0x1802), 1 < uVar2)) {
        (**(code **)*local_40)
                  (local_40,2,0x1802,
                   "static: Profile credentials parser failed resolve credentials file path");
      }
      goto LAB_0041877a;
    }
    local_28 = aws_get_config_file_path(param_1,param_2 + 4);
    if (local_28 == 0) {
      local_3c = (int *)aws_logger_get();
      if ((local_3c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_3c + 4))(local_3c,0x1802), 1 < uVar2)) {
        (**(code **)*local_3c)
                  (local_3c,2,0x1802,
                   "static: Profile credentials parser failed resolve config file path");
      }
      goto LAB_0041877a;
    }
    local_18 = aws_profile_collection_new_from_file(param_1,local_28,1);
    local_1c = aws_profile_collection_new_from_file(param_1,local_24,2);
    if ((local_18 == 0) && (local_1c == 0)) {
      local_38 = (int *)aws_logger_get();
      if ((local_38 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_38 + 4))(local_38,0x1802), 1 < uVar2)) {
        (**(code **)*local_38)
                  (local_38,2,0x1802,
                   "static: Profile credentials parser could not load or parse a credentials or config file."
                  );
      }
      goto LAB_0041877a;
    }
    local_20 = aws_profile_collection_new_from_merge(param_1,local_18,local_1c);
  }
  else {
    local_20 = aws_profile_collection_acquire(param_2[8]);
  }
  local_44 = aws_profile_collection_get_profile(local_20,local_2c);
  if (local_44 == 0) {
    local_58 = (int *)aws_logger_get();
    if ((local_58 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_58 + 4))(local_58,0x1802), 1 < uVar2)) {
      pcVar4 = *(code **)*local_58;
      uVar3 = FUN_00417878(local_2c);
      (*pcVar4)(local_58,2,0x1802,
                "static: Profile credentials provider could not load a profile at %s.",uVar3);
    }
  }
  else {
    local_48 = aws_profile_get_property(local_44,s_role_arn_name);
    iVar1 = aws_profile_get_property(local_44,s_access_key_id_profile_var);
    local_49 = iVar1 != 0;
    iVar1 = aws_profile_get_property(local_44,s_secret_access_key_profile_var);
    local_4a = iVar1 != 0;
    if ((local_49 != '\0') || ((bool)local_4a)) {
      local_4b = '\x01';
    }
    else {
      local_4b = '\0';
    }
    local_60 = 0;
    uVar3 = FUN_00417878(local_2c);
    iVar1 = aws_hash_table_find(local_6c,uVar3,&local_60);
    if (iVar1 == -1) {
      local_54 = (int *)aws_logger_get();
      if ((local_54 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_54 + 4))(local_54,0x1802), 1 < uVar2)) {
        (**(code **)*local_54)(local_54,2,0x1802,"hash_table_find failed");
      }
    }
    else if ((local_60 == 0) ||
            ((uVar2 = aws_hash_table_get_entry_count(local_6c), uVar2 < 2 && (local_4b == '\x01'))))
    {
      uVar3 = FUN_00417878(local_2c);
      aws_hash_table_put(local_6c,uVar3,0,0);
      if ((local_48 == 0) || ((local_2d == '\0' && (local_4b == '\x01')))) {
        local_14 = FUN_00417c38(param_1,local_24,local_28,local_2c,param_2[8]);
      }
      else {
        local_14 = FUN_00417ce8(param_1,local_48,local_44,param_2,local_20,local_6c);
      }
    }
    else {
      local_50 = (int *)aws_logger_get();
      if ((local_50 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_50 + 4))(local_50,0x1802), 1 < uVar2)) {
        (**(code **)*local_50)(local_50,2,0x1802,"assumeRole chain contains a circular reference");
      }
      FUN_0041781c(0x181d);
    }
  }
LAB_0041877a:
  aws_profile_collection_release(local_18);
  aws_profile_collection_release(local_1c);
  aws_profile_collection_release(local_20);
  aws_string_destroy(local_24);
  aws_string_destroy(local_28);
  aws_string_destroy(local_2c);
  if (local_2d != '\0') {
    aws_hash_table_clean_up(local_6c);
    aws_mem_release(param_1,local_6c);
  }
  if (local_14 != 0) {
    uVar3 = param_2[1];
    *(undefined4 *)(local_14 + 8) = *param_2;
    *(undefined4 *)(local_14 + 0xc) = uVar3;
  }
  return local_14;
}
