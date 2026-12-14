// 功能：为带 role_arn 的静态 profile 创建 STS 凭证提供者：生成 role_session_name（默认 aws-sdk-cpp-<pid> 或截断配置值），按 source_profile 或 credential_source（Environment/EC2InstanceMetadata 等）选择上游提供者，配置 STS 参数并调用 aws_credentials_provider_new_sts；无 TLS 上下文时新建默认客户端。
// 名称：FUN_00417ce8
// 地址：0x417ce8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00417ce8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *__src;
  char *__s;
  code *pcVar5;
  size_t __maxlen;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 *local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_f0 [8];
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  int iStack_cc;
  int local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  char acStack_9c [68];
  int *local_58;
  int *local_54;
  int local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int local_24;
  uint local_20;
  int local_1c;

  local_1c = 0;
  local_158 = param_4;
  local_154 = param_3;
  local_150 = param_2;
  local_14c = param_1;
  local_28 = (int *)aws_logger_get();
  if ((local_28 != (int *)0x0) && (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x1802), 3 < uVar1)
     ) {
    pcVar5 = *(code **)*local_28;
    uVar2 = aws_profile_get_name(local_154);
    uVar2 = FUN_00417878(uVar2);
    uVar3 = aws_profile_property_get_value(local_150);
    uVar3 = FUN_00417878(uVar3);
    (*pcVar5)(local_28,4,0x1802,
              "static: profile %s has role_arn property is set to %s, attempting to create an STS credentials provider."
              ,uVar2,uVar3);
  }
  local_2c = aws_profile_get_property(local_154,s_source_profile_name);
  local_30 = aws_profile_get_property(local_154,s_credential_source_name);
  local_34 = aws_profile_get_property(local_154,s_role_session_name_name);
  memset(acStack_9c,0,0x41);
  if (local_34 == 0) {
    memcpy(acStack_9c,DAT_00672700,DAT_006726fc);
    __s = acStack_9c + DAT_006726fc;
    __maxlen = 0x41 - DAT_006726fc;
    uVar2 = aws_get_pid();
    snprintf(__s,__maxlen,"-%d",uVar2);
  }
  else {
    iVar4 = aws_profile_property_get_value(local_34);
    local_20 = *(uint *)(iVar4 + 4);
    if (0x40 < local_20) {
      local_38 = (int *)aws_logger_get();
      if ((local_38 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_38 + 4))(local_38,0x1802), 2 < uVar1)) {
        pcVar5 = *(code **)*local_38;
        iVar4 = aws_profile_property_get_value(local_34);
        (*pcVar5)(local_38,3,0x1802,
                  "static: session_name property is %d bytes long, but the max is %d. Truncating",
                  *(undefined4 *)(iVar4 + 4),0x40);
      }
      local_20 = 0x40;
    }
    uVar2 = aws_profile_property_get_value(local_34);
    __src = (void *)FUN_00417836(uVar2);
    memcpy(acStack_9c,__src,local_20);
  }
  local_3c = (int *)aws_logger_get();
  if ((local_3c != (int *)0x0) && (uVar1 = (**(code **)(*local_3c + 4))(local_3c,0x1802), 4 < uVar1)
     ) {
    (**(code **)*local_3c)(local_3c,5,0x1802,"static: computed session_name as %s",acStack_9c);
  }
  local_24 = 0;
  if (local_158[10] == 0) {
    local_40 = (int *)aws_logger_get();
    if ((local_40 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_40 + 4))(local_40,0x1802), 3 < uVar1)) {
      (**(code **)*local_40)
                (local_40,4,0x1802,
                 "TLS context not provided, initializing a new one for querying STS");
    }
    aws_tls_ctx_options_init_default_client(&local_144,local_14c);
    local_24 = aws_tls_client_ctx_new(local_14c,&local_144);
    aws_tls_ctx_options_clean_up(&local_144);
    if (local_24 == 0) goto LAB_00418316;
  }
  else {
    local_24 = aws_tls_ctx_acquire(local_158[10]);
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_c8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  uStack_a4 = 0;
  local_d0 = local_158[9];
  iStack_cc = local_24;
  uStack_b4 = uStack_bc;
  uStack_ac = uStack_bc;
  uStack_a0 = uStack_bc;
  uVar2 = aws_profile_property_get_value(local_150);
  aws_byte_cursor_from_string(&uStack_c4,uVar2);
  aws_byte_cursor_from_c_str(&uStack_bc,acStack_9c);
  uStack_a4 = local_158[0xb];
  if (local_2c == 0) {
    if (local_30 != 0) {
      local_44 = (int *)aws_logger_get();
      if ((local_44 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_44 + 4))(local_44,0x1802), 3 < uVar1)) {
        pcVar5 = *(code **)*local_44;
        uVar2 = aws_profile_property_get_value(local_30);
        uVar2 = FUN_00417878(uVar2);
        (*pcVar5)(local_44,4,0x1802,"static: credential_source property set to %s",uVar2);
      }
      uVar2 = aws_profile_property_get_value(local_30);
      iVar4 = aws_string_eq_byte_cursor_ignore_case(uVar2,&DAT_00672704);
      if (iVar4 == 0) {
        uVar2 = aws_profile_property_get_value(local_30);
        iVar4 = aws_string_eq_byte_cursor_ignore_case(uVar2,&DAT_0067270c);
        if (iVar4 == 0) {
          local_48 = (int *)aws_logger_get();
          if ((local_48 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_48 + 4))(local_48,0x1802), 1 < uVar1)) {
            pcVar5 = *(code **)*local_48;
            uVar2 = aws_profile_property_get_value(local_30);
            uVar2 = FUN_00417878(uVar2);
            (*pcVar5)(local_48,2,0x1802,"static: invalid credential_source property: %s",uVar2);
          }
          FUN_0041781c(0x22);
        }
        else {
          memset(auStack_f0,0,8);
          local_4c = aws_credentials_provider_new_environment(local_14c,auStack_f0);
          if (local_4c != 0) {
            local_c8 = local_4c;
            local_1c = aws_credentials_provider_new_sts(local_14c,&local_d0);
            aws_credentials_provider_release(local_4c);
          }
        }
      }
      else {
        uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_e8 = 0;
        local_d8 = 0;
        local_e0 = local_158[9];
        uStack_d4 = local_158[0xb];
        local_50 = aws_credentials_provider_new_imds(local_14c,&local_e8);
        if (local_50 != 0) {
          local_c8 = local_50;
          local_1c = aws_credentials_provider_new_sts(local_14c,&local_d0);
          aws_credentials_provider_release(local_50);
        }
      }
    }
  }
  else {
    local_54 = (int *)aws_logger_get();
    if ((local_54 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_54 + 4))(local_54,0x1802), 4 < uVar1)) {
      pcVar5 = *(code **)*local_54;
      uVar2 = aws_profile_property_get_value(local_2c);
      uVar2 = FUN_00417878(uVar2);
      (*pcVar5)(local_54,5,0x1802,"static: source_profile set to %s",uVar2);
    }
    local_144 = *local_158;
    uStack_140 = local_158[1];
    local_13c = local_158[2];
    uStack_138 = local_158[3];
    local_134 = local_158[4];
    uStack_130 = local_158[5];
    uStack_12c = local_158[6];
    uStack_128 = local_158[7];
    local_124 = local_158[8];
    uStack_120 = local_158[9];
    uStack_11c = local_158[10];
    uStack_118 = local_158[0xb];
    uVar2 = aws_profile_property_get_value(local_2c);
    aws_byte_cursor_from_string(&local_160,uVar2);
    local_13c = local_160;
    uStack_138 = uStack_15c;
    local_124 = param_5;
    local_c8 = FUN_00418378(local_14c,&local_144,param_6);
    if (local_c8 != 0) {
      local_1c = aws_credentials_provider_new_sts(local_14c,&local_d0);
      aws_credentials_provider_release(local_c8);
      if (((local_1c == 0) && (local_58 = (int *)aws_logger_get(), local_58 != (int *)0x0)) &&
         (uVar1 = (**(code **)(*local_58 + 4))(local_58,0x1802), 1 < uVar1)) {
        (**(code **)*local_58)(local_58,2,0x1802,"static: failed to load STS credentials provider");
      }
    }
  }
LAB_00418316:
  aws_tls_ctx_release(local_24);
  return local_1c;
}
