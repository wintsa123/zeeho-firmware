// 功能：端点标准库函数 parseURL：解析 URL 为包含 scheme/authority/path/query 等字段的 JSON 对象；入参 param_1、param_2、param_3、param_4，返回处理结果。
// 名称：FUN_00552ad6
// 地址：0x552ad6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00552ad6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [100];
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  undefined1 local_29;
  undefined4 *local_28;
  undefined4 *local_24;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = 0;
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_f8 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_130 = param_4;
  local_12c = param_3;
  local_128 = param_2;
  local_124 = param_1;
  uStack_e4 = uStack_f4;
  uStack_dc = uStack_f4;
  iVar3 = FUN_00551fbc(param_2);
  if (iVar3 == 1) {
    iVar3 = aws_endpoints_argv_expect(local_124,local_12c,local_128,0,2,&local_f8);
    if (iVar3 == 0) {
      iVar3 = aws_uri_init_parse(auStack_d8,local_124,&uStack_f0);
      if (iVar3 == 0) {
        piVar5 = (int *)aws_uri_query_string(auStack_d8);
        if (*piVar5 == 0) {
          local_1c = (int *)aws_uri_scheme(auStack_d8);
          if (local_1c == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("scheme != ((void *)0)",
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_standard_lib.c"
                             ,0x129);
          }
          local_18 = aws_json_value_new_object(local_124);
          if (*local_1c == 0) {
            *local_130 = 1;
          }
          else {
            cVar2 = aws_byte_cursor_eq(local_1c,&DAT_00687920);
            if ((cVar2 == '\x01') ||
               (cVar2 = aws_byte_cursor_eq(local_1c,&DAT_00687928), cVar2 == '\x01')) {
              aws_byte_cursor_from_c_str(&local_74,"scheme");
              uVar6 = aws_json_value_new_string(local_124,*local_1c,local_1c[1]);
              iVar3 = aws_json_value_add_to_object(local_18,local_74,uStack_70,uVar6);
              if (iVar3 == 0) {
                local_20 = (int *)aws_uri_authority(auStack_d8);
                if (local_20 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                  aws_fatal_assert("authority != ((void *)0)",
                                   "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_standard_lib.c"
                                   ,0x13f);
                }
                if (*local_20 == 0) {
                  *local_130 = 1;
                }
                else {
                  aws_byte_cursor_from_c_str(&local_6c,"authority");
                  uVar6 = aws_json_value_new_string(local_124,*local_20,local_20[1]);
                  iVar3 = aws_json_value_add_to_object(local_18,local_6c,uStack_68,uVar6);
                  if (iVar3 == 0) {
                    local_24 = (undefined4 *)aws_uri_path(auStack_d8);
                    aws_byte_cursor_from_c_str(&local_64,&DAT_006354a4);
                    uVar6 = aws_json_value_new_string(local_124,*local_24,local_24[1]);
                    iVar3 = aws_json_value_add_to_object(local_18,local_64,uStack_60,uVar6);
                    if (iVar3 == 0) {
                      local_100 = DAT_00687918;
                      uStack_fc = DAT_0068791c;
                      iVar3 = aws_byte_buf_init_from_normalized_uri_path
                                        (local_124,*local_24,local_24[1],auStack_110);
                      if (iVar3 == 0) {
                        aws_byte_cursor_from_buf(&local_5c,auStack_110);
                        uVar6 = aws_json_value_new_string(local_124,local_5c,uStack_58);
                        iVar3 = aws_json_value_add_to_object(local_18,local_100,uStack_fc,uVar6);
                        if (iVar3 == 0) {
                          aws_byte_buf_clean_up(auStack_110);
                          local_28 = (undefined4 *)aws_uri_host_name(auStack_d8);
                          local_29 = FUN_00552a88(*local_28,local_28[1],1);
                          aws_byte_cursor_from_c_str(&local_54,&DAT_006354e8);
                          uVar6 = aws_json_value_new_boolean(local_124,local_29);
                          iVar3 = aws_json_value_add_to_object(local_18,local_54,uStack_50,uVar6);
                          if (iVar3 == 0) {
                            iVar3 = aws_byte_buf_init(auStack_120,local_124,0);
                            if (iVar3 == 0) {
                              iVar3 = aws_byte_buf_append_json_string(local_18,auStack_120);
                              if (iVar3 == 0) {
                                *local_130 = 4;
                                uVar6 = aws_string_new_from_buf(local_124,auStack_120);
                                puVar1 = local_130;
                                aws_endpoints_owning_cursor_from_string(&local_140,uVar6);
                                puVar1[2] = local_140;
                                puVar1[3] = uStack_13c;
                                puVar1[4] = uStack_138;
                                aws_byte_buf_clean_up(auStack_120);
                              }
                              else {
                                local_30 = (int *)aws_logger_get();
                                if ((local_30 != (int *)0x0) &&
                                   (uVar4 = (**(code **)(*local_30 + 4))(local_30,0x3c03), 1 < uVar4
                                   )) {
                                  (**(code **)*local_30)
                                            (local_30,2,0x3c03,"Failed to create JSON object.");
                                }
                                aws_byte_buf_clean_up(auStack_120);
                                local_14 = FUN_00551dfc(0x3c06);
                              }
                            }
                            else {
                              local_34 = (int *)aws_logger_get();
                              if ((local_34 != (int *)0x0) &&
                                 (uVar4 = (**(code **)(*local_34 + 4))(local_34,0x3c03), 1 < uVar4))
                              {
                                (**(code **)*local_34)
                                          (local_34,2,0x3c03,
                                           "Failed init buffer for parseUrl return.");
                              }
                              local_14 = FUN_00551dfc(0x3c06);
                            }
                          }
                          else {
                            local_38 = (int *)aws_logger_get();
                            if ((local_38 != (int *)0x0) &&
                               (uVar4 = (**(code **)(*local_38 + 4))(local_38,0x3c03), 1 < uVar4)) {
                              (**(code **)*local_38)
                                        (local_38,2,0x3c03,"Failed to add isIp to object.");
                            }
                            local_14 = FUN_00551dfc(0x3c06);
                          }
                          goto LAB_005530d6;
                        }
                      }
                      local_3c = (int *)aws_logger_get();
                      if ((local_3c != (int *)0x0) &&
                         (uVar4 = (**(code **)(*local_3c + 4))(local_3c,0x3c03), 1 < uVar4)) {
                        (**(code **)*local_3c)(local_3c,2,0x3c03,"Failed to normalize path.");
                      }
                      aws_byte_buf_clean_up(auStack_110);
                      local_14 = FUN_00551dfc(0x3c06);
                    }
                    else {
                      local_40 = (int *)aws_logger_get();
                      if ((local_40 != (int *)0x0) &&
                         (uVar4 = (**(code **)(*local_40 + 4))(local_40,0x3c03), 1 < uVar4)) {
                        (**(code **)*local_40)(local_40,2,0x3c03,"Failed to add path to object.");
                      }
                      local_14 = FUN_00551dfc(0x3c06);
                    }
                  }
                  else {
                    local_44 = (int *)aws_logger_get();
                    if ((local_44 != (int *)0x0) &&
                       (uVar4 = (**(code **)(*local_44 + 4))(local_44,0x3c03), 1 < uVar4)) {
                      (**(code **)*local_44)(local_44,2,0x3c03,"Failed to add authority to object.")
                      ;
                    }
                  }
                }
              }
              else {
                local_48 = (int *)aws_logger_get();
                if ((local_48 != (int *)0x0) &&
                   (uVar4 = (**(code **)(*local_48 + 4))(local_48,0x3c03), 1 < uVar4)) {
                  (**(code **)*local_48)(local_48,2,0x3c03,"Failed to add scheme to object.");
                }
                local_14 = FUN_00551dfc(0x3c06);
              }
            }
            else {
              *local_130 = 1;
            }
          }
        }
        else {
          *local_130 = 1;
        }
      }
      else {
        *local_130 = 1;
        aws_reset_error();
      }
      goto LAB_005530d6;
    }
  }
  local_4c = (int *)aws_logger_get();
  if ((local_4c != (int *)0x0) && (uVar4 = (**(code **)(*local_4c + 4))(local_4c,0x3c03), 1 < uVar4)
     ) {
    (**(code **)*local_4c)(local_4c,2,0x3c03,"Failed to resolve args for parse url.");
  }
  local_14 = FUN_00551dfc(0x3c06);
LAB_005530d6:
  aws_uri_clean_up(auStack_d8);
  aws_endpoints_value_clean_up(&local_f8);
  aws_json_value_destroy(local_18);
  return local_14;
}
