// 功能：验证 SigV4A 签名完整流程：校验签名配置与 V4_ASYMMETRIC 算法、创建签名状态、从十六进制坐标建 ECC 公钥、比对规范请求、构造待签串并验签。
// 名称：aws_verify_sigv4a_signing
// 地址：0x41030c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_verify_sigv4a_signing
          (undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
          uint param_6,undefined4 param_7,uint param_8,undefined4 param_9,uint param_10,
          undefined4 param_11)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_74 [8];
  undefined4 local_6c;
  undefined4 uStack_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  uint local_4;

  local_24 = 0xffffffff;
  local_4 = param_4;
  if (*param_3 != 1) {
    local_64 = (int *)aws_logger_get();
    if ((local_64 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_64 + 4))(local_64,0x1803), 1 < uVar1)) {
      (**(code **)*local_64)(local_64,2,0x1803,"Signing config is not an AWS signing config");
    }
    uVar2 = FUN_0040bd84(0x1801);
    return uVar2;
  }
  iVar3 = aws_validate_aws_signing_config_aws(param_3);
  if (iVar3 != 0) {
    local_60 = (int *)aws_logger_get();
    if ((local_60 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_60 + 4))(local_60,0x1803), 1 < uVar1)) {
      (**(code **)*local_60)(local_60,2,0x1803,"Signing config failed validation");
    }
    uVar2 = FUN_0040bd84(0x1805);
    return uVar2;
  }
  local_28 = param_3;
  if (param_3[1] != 1) {
    local_5c = (int *)aws_logger_get();
    if ((local_5c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_5c + 4))(local_5c,0x1803), 1 < uVar1)) {
      (**(code **)*local_5c)(local_5c,2,0x1803,"Signing algorithm is not V4_ASYMMETRIC");
    }
    uVar2 = FUN_0040bd84(0x22);
    return uVar2;
  }
  if (param_3[0x27] == 0) {
    local_58 = (int *)aws_logger_get();
    if ((local_58 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_58 + 4))(local_58,0x1803), 1 < uVar1)) {
      (**(code **)*local_58)(local_58,2,0x1803,"AWS credentials were not provided/null");
    }
    uVar2 = FUN_0040bd84(0x22);
    return uVar2;
  }
  local_2c = aws_signing_state_new(param_1,param_3,param_2,0,0);
  if (local_2c == 0) {
    local_54 = (int *)aws_logger_get();
    if ((local_54 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_54 + 4))(local_54,0x1803), 1 < uVar1)) {
      (**(code **)*local_54)(local_54,2,0x1803,"Unable to create new signing state");
    }
    return 0xffffffff;
  }
  local_30 = (int *)aws_logger_get();
  if ((local_30 != (int *)0x0) && (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x1803), 4 < uVar1)
     ) {
    (**(code **)*local_30)
              (local_30,5,0x1803,
               "(id=%p) Verifying v4a signature: \n%.*s\n\nagainst expected canonical request: \n%.*s\n\nusing ecc key:\n X:%.*s\n Y:%.*s\n\n"
               ,param_2,param_6 & ~((int)param_6 >> 0x1f),param_7,local_4 & ~((int)local_4 >> 0x1f),
               param_5,param_8 & ~((int)param_8 >> 0x1f),param_9,param_10 & ~((int)param_10 >> 0x1f)
               ,param_11);
  }
  local_34 = aws_ecc_key_new_from_hex_coordinates(param_1,0,param_8,param_9,param_10,param_11);
  if (local_34 == 0) {
    local_50 = (int *)aws_logger_get();
    if ((local_50 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_50 + 4))(local_50,0x1803), 1 < uVar1)) {
      (**(code **)*local_50)
                (local_50,2,0x1803,"Unable to create an ECC key from provided coordinates");
    }
  }
  else {
    iVar3 = aws_credentials_get_ecc_key_pair(*(undefined4 *)(local_2c + 0xac));
    if (iVar3 == 0) {
      local_38 = aws_credentials_new_ecc_from_aws_credentials
                           (param_1,*(undefined4 *)(local_2c + 0xac));
      aws_credentials_release(*(undefined4 *)(local_2c + 0xac));
      *(undefined4 *)(local_2c + 0xac) = local_38;
      if (*(int *)(local_2c + 0xac) == 0) {
        local_3c = (int *)aws_logger_get();
        if ((local_3c != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_3c + 4))(local_3c,0x1803), 1 < uVar1)) {
          (**(code **)*local_3c)(local_3c,2,0x1803,"Unable to create ECC from provided credentials")
          ;
        }
        goto LAB_0041076c;
      }
    }
    iVar3 = aws_signing_build_canonical_request(local_2c);
    if (iVar3 == 0) {
      aws_byte_cursor_from_buf(auStack_74,local_2c + 0xe0);
      iVar3 = aws_byte_cursor_compare_lexical(&local_4,auStack_74);
      if (iVar3 == 0) {
        iVar3 = aws_signing_build_string_to_sign(local_2c);
        if (iVar3 == 0) {
          aws_byte_cursor_from_buf(&local_6c,local_2c + 0xf0);
          iVar3 = aws_validate_v4a_authorization_value
                            (param_1,local_34,local_6c,uStack_68,param_6,param_7);
          if (iVar3 == 0) {
            local_24 = 0;
          }
          else {
            local_40 = (int *)aws_logger_get();
            if ((local_40 != (int *)0x0) &&
               (uVar1 = (**(code **)(*local_40 + 4))(local_40,0x1803), 1 < uVar1)) {
              (**(code **)*local_40)(local_40,2,0x1803,"Signature does not validate");
            }
            FUN_0040bd84(0x1815);
          }
        }
        else {
          local_44 = (int *)aws_logger_get();
          if ((local_44 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_44 + 4))(local_44,0x1803), 1 < uVar1)) {
            (**(code **)*local_44)
                      (local_44,2,0x1803,"Unable to build string to sign from canonical request");
          }
        }
      }
      else {
        local_48 = (int *)aws_logger_get();
        if ((local_48 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_48 + 4))(local_48,0x1803), 1 < uVar1)) {
          (**(code **)*local_48)
                    (local_48,2,0x1803,
                     "Canonicalized request and expected canonical request do not match");
        }
        FUN_0040bd84(0x1814);
      }
    }
    else {
      local_4c = (int *)aws_logger_get();
      if ((local_4c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_4c + 4))(local_4c,0x1803), 1 < uVar1)) {
        (**(code **)*local_4c)(local_4c,2,0x1803,"Unable to canonicalize request for signing");
      }
    }
  }
LAB_0041076c:
  if (local_34 != 0) {
    aws_ecc_key_pair_release(local_34);
  }
  aws_signing_state_destroy(local_2c);
  return local_24;
}
