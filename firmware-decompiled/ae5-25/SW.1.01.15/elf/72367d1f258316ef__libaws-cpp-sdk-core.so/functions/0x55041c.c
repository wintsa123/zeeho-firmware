// 功能：解析端点参数定义：读取 type、required、default、documentation 等字段并插入参数表；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0055041c
// 地址：0x55041c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0055041c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_ac [8];
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int local_58;
  int *local_54;
  int local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  int local_40;
  int *local_3c;
  int local_38;
  int *local_34;
  int local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00634b70,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x183);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("value",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x184);
  }
  if (param_4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("user_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x185);
  }
  local_18 = param_4;
  local_1c = aws_endpoints_parameter_new(*param_4,*param_1,param_1[1],param_1,param_4,param_3);
  aws_byte_cursor_from_c_str(&local_a4,&DAT_00634b7c);
  local_20 = aws_json_value_get_from_object(param_2,local_a4,uStack_a0);
  if ((local_20 == 0) || (iVar2 = aws_json_value_get_string(local_20,auStack_ac), iVar2 != 0)) {
    local_64 = (int *)aws_logger_get();
    if ((local_64 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_64 + 4))(local_64,0x3c02), 1 < uVar3)) {
      (**(code **)*local_64)(local_64,2,0x3c02,"Failed to extract parameter type.");
    }
  }
  else {
    iVar2 = aws_byte_cursor_eq_ignore_case(auStack_ac,&DAT_006878e0);
    if (iVar2 == 0) {
      iVar2 = aws_byte_cursor_eq_ignore_case(auStack_ac,&DAT_006878e8);
      if (iVar2 == 0) {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x3c02), 1 < uVar3)) {
          (**(code **)*local_24)(local_24,2,0x3c02,"Unexpected type for parameter.");
        }
        goto LAB_005509c0;
      }
      local_14 = 1;
    }
    else {
      local_14 = 0;
    }
    *(int *)(local_1c + 0xc) = local_14;
    aws_byte_cursor_from_c_str(&local_9c,"documentation");
    local_28 = aws_json_value_get_from_object(param_2,local_9c,uStack_98);
    if ((local_28 == 0) || (iVar2 = aws_json_value_get_string(local_28,local_1c + 0x28), iVar2 == 0)
       ) {
      aws_byte_cursor_from_c_str(&local_94,"builtIn");
      local_30 = aws_json_value_get_from_object(param_2,local_94,uStack_90);
      if ((local_30 == 0) ||
         (iVar2 = aws_json_value_get_string(local_30,local_1c + 0x10), iVar2 == 0)) {
        aws_byte_cursor_from_c_str(&local_8c,"required");
        local_38 = aws_json_value_get_from_object(param_2,local_8c,uStack_88);
        if (local_38 != 0) {
          cVar1 = aws_json_value_is_boolean(local_38);
          if (cVar1 != '\x01') {
            local_3c = (int *)aws_logger_get();
            if ((local_3c != (int *)0x0) &&
               (uVar3 = (**(code **)(*local_3c + 4))(local_3c,0x3c02), 1 < uVar3)) {
              (**(code **)*local_3c)
                        (local_3c,2,0x3c02,"Unexpected type for required parameter field.");
            }
            goto LAB_005509c0;
          }
          aws_json_value_get_boolean(local_38,local_1c + 0x24);
        }
        aws_byte_cursor_from_c_str(&local_84,"default");
        local_40 = aws_json_value_get_from_object(param_2,local_84,uStack_80);
        *(bool *)(local_1c + 0x18) = local_40 != 0;
        if (local_40 != 0) {
          if ((local_14 == 0) &&
             (iVar2 = aws_json_value_get_string(local_40,local_1c + 0x1c), iVar2 != 0)) {
            local_44 = (int *)aws_logger_get();
            if ((local_44 != (int *)0x0) &&
               (uVar3 = (**(code **)(*local_44 + 4))(local_44,0x3c02), 1 < uVar3)) {
              (**(code **)*local_44)
                        (local_44,2,0x3c02,"Unexpected type for default parameter value.");
            }
            goto LAB_005509c0;
          }
          if ((local_14 == 1) &&
             (iVar2 = aws_json_value_get_boolean(local_40,local_1c + 0x1c), iVar2 != 0)) {
            local_48 = (int *)aws_logger_get();
            if ((local_48 != (int *)0x0) &&
               (uVar3 = (**(code **)(*local_48 + 4))(local_48,0x3c02), 1 < uVar3)) {
              (**(code **)*local_48)
                        (local_48,2,0x3c02,"Unexpected type for default parameter value.");
            }
            goto LAB_005509c0;
          }
        }
        aws_byte_cursor_from_c_str(&local_7c,"deprecated");
        local_4c = aws_json_value_get_from_object(param_2,local_7c,uStack_78);
        if (local_4c != 0) {
          aws_byte_cursor_from_c_str(&local_74,"message");
          local_50 = aws_json_value_get_from_object(local_4c,local_74,uStack_70);
          if ((local_50 != 0) &&
             (iVar2 = aws_json_value_get_string(local_50,local_1c + 0x34), iVar2 != 0)) {
            local_54 = (int *)aws_logger_get();
            if ((local_54 != (int *)0x0) &&
               (uVar3 = (**(code **)(*local_54 + 4))(local_54,0x3c02), 1 < uVar3)) {
              (**(code **)*local_54)(local_54,2,0x3c02,"Unexpected value for deprecated message.");
            }
            goto LAB_005509c0;
          }
          aws_byte_cursor_from_c_str(&local_6c,"since");
          local_58 = aws_json_value_get_from_object(local_4c,local_6c,uStack_68);
          if ((local_58 != 0) &&
             (iVar2 = aws_json_value_get_string(local_58,local_1c + 0x3c), iVar2 != 0)) {
            local_5c = (int *)aws_logger_get();
            if ((local_5c != (int *)0x0) &&
               (uVar3 = (**(code **)(*local_5c + 4))(local_5c,0x3c02), 1 < uVar3)) {
              (**(code **)*local_5c)(local_5c,2,0x3c02,"Unexpected value for deprecated since.");
            }
            goto LAB_005509c0;
          }
        }
        iVar2 = aws_hash_table_put(local_18[1],local_1c + 4,local_1c,0);
        if (iVar2 == 0) {
          return 0;
        }
        local_60 = (int *)aws_logger_get();
        if ((local_60 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_60 + 4))(local_60,0x3c02), 1 < uVar3)) {
          (**(code **)*local_60)(local_60,2,0x3c02,"Failed to add parameter.");
        }
      }
      else {
        local_34 = (int *)aws_logger_get();
        if ((local_34 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_34 + 4))(local_34,0x3c02), 1 < uVar3)) {
          (**(code **)*local_34)(local_34,2,0x3c02,"Unexpected type for built-in parameter field.");
        }
      }
    }
    else {
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x3c02), 1 < uVar3)) {
        (**(code **)*local_2c)(local_2c,2,0x3c02,"Failed to extract parameter documentation.");
      }
    }
  }
LAB_005509c0:
  aws_endpoints_parameter_destroy(local_1c);
  uVar4 = FUN_0054f090(0x3c04);
  return uVar4;
}
