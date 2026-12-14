// 功能：从 JSON 对象解析 AWS 凭据：按选项访问密钥、秘密密钥、token 与过期时间字段名取值，校验必填字段与可选 token 非空，成功构造 aws_credentials，否则记录具体解析失败日志并报错 0x180c。
// 名称：aws_parse_credentials_from_aws_json_object
// 地址：0x41dda0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_parse_credentials_from_aws_json_object(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int local_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined1 auStack_7c [8];
  int local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  char local_19;
  int local_18;
  int local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_utils.c"
                     ,0x9d);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("document_root",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_utils.c"
                     ,0x9e);
  }
  if (param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_utils.c"
                     ,0x9f);
  }
  if (*param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->access_key_id_name",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_utils.c"
                     ,0xa0);
  }
  if (param_3[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->secret_access_key_name",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_utils.c"
                     ,0xa1);
  }
  if (((char)param_3[6] != '\0') && (param_3[2] == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->token_name",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_utils.c"
                     ,0xa4);
  }
  if ((*(char *)((int)param_3 + 0x19) != '\0') && (param_3[3] == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->expiration_name",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_utils.c"
                     ,0xa8);
  }
  local_14 = 0;
  local_20 = 0;
  local_24 = 0;
  local_18 = 0;
  local_28 = 0;
  local_19 = '\x01';
  aws_byte_cursor_from_c_str(&local_64,*param_3);
  local_20 = aws_json_value_get_from_object(param_2,local_64,uStack_60);
  cVar1 = aws_json_value_is_string(local_20);
  if ((cVar1 == '\x01') && (iVar2 = aws_json_value_get_string(local_20,&local_6c), iVar2 != -1)) {
    aws_byte_cursor_from_c_str(&local_5c,param_3[1]);
    local_24 = aws_json_value_get_from_object(param_2,local_5c,uStack_58);
    cVar1 = aws_json_value_is_string(local_24);
    if ((cVar1 == '\x01') && (iVar2 = aws_json_value_get_string(local_24,&local_74), iVar2 != -1)) {
      if (param_3[2] != 0) {
        aws_byte_cursor_from_c_str(&local_54,param_3[2]);
        local_18 = aws_json_value_get_from_object(param_2,local_54,uStack_50);
        cVar1 = aws_json_value_is_string(local_18);
        if (((cVar1 != '\x01') ||
            (iVar2 = aws_json_value_get_string(local_18,auStack_7c), iVar2 == -1)) &&
           ((char)param_3[6] != '\0')) {
          local_2c = (int *)aws_logger_get();
          if ((local_2c != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x1802), 1 < uVar3)) {
            (**(code **)*local_2c)(local_2c,2,0x1802,"Failed to parse Token from Json document.");
          }
          goto LAB_0041e1fe;
        }
      }
      local_88 = 0xff;
      if (param_3[3] != 0) {
        aws_byte_cursor_from_c_str(&local_4c,param_3[3]);
        local_28 = aws_json_value_get_from_object(param_2,local_4c,uStack_48);
        cVar1 = FUN_0041dada(local_28,param_3,&local_88);
        if ((cVar1 != '\x01') && (*(char *)((int)param_3 + 0x19) != '\0')) {
          local_30 = (int *)aws_logger_get();
          if ((local_30 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x1802), 1 < uVar3)) {
            (**(code **)*local_30)
                      (local_30,2,0x1802,"Failed to parse Expiration from Json document.");
          }
          goto LAB_0041e1fe;
        }
      }
      if ((local_6c == 0) || (local_74 == 0)) {
        local_3c = (int *)aws_logger_get();
        if ((local_3c != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_3c + 4))(local_3c,0x1802), 1 < uVar3)) {
          (**(code **)*local_3c)
                    (local_3c,2,0x1802,
                     "Parsed an unexpected credentials json document, either access key, secret key is empty."
                    );
        }
      }
      else {
        memset(&local_90,0,8);
        if (((local_18 == 0) ||
            (aws_json_value_get_string(local_18,&local_90), (char)param_3[6] == '\0')) ||
           (local_90 != 0)) {
          local_14 = aws_credentials_new(param_1,local_6c,uStack_68,local_74,local_70,local_90,
                                         uStack_8c);
          if (local_14 == 0) {
            local_38 = (int *)aws_logger_get();
            if ((local_38 != (int *)0x0) &&
               (uVar3 = (**(code **)(*local_38 + 4))(local_38,0x1802), 1 < uVar3)) {
              (**(code **)*local_38)(local_38,2,0x1802,"Failed to allocate memory for credentials.")
              ;
            }
            local_19 = '\0';
          }
        }
        else {
          local_34 = (int *)aws_logger_get();
          if ((local_34 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_34 + 4))(local_34,0x1802), 1 < uVar3)) {
            (**(code **)*local_34)
                      (local_34,2,0x1802,
                       "Parsed an unexpected credentials json document with empty token.");
          }
        }
      }
    }
    else {
      local_40 = (int *)aws_logger_get();
      if ((local_40 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_40 + 4))(local_40,0x1802), 1 < uVar3)) {
        (**(code **)*local_40)
                  (local_40,2,0x1802,"Failed to parse SecretAccessKey from Json document.");
      }
    }
  }
  else {
    local_44 = (int *)aws_logger_get();
    if ((local_44 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_44 + 4))(local_44,0x1802), 1 < uVar3)) {
      (**(code **)*local_44)(local_44,2,0x1802,"Failed to parse AccessKeyId from Json document.");
    }
  }
LAB_0041e1fe:
  if (local_19 != '\0') {
    FUN_0041d6b0(0x180c);
  }
  return local_14;
}
