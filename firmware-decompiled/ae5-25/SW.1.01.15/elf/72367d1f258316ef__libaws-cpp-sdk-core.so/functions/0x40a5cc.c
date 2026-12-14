// 功能：解析 EC2 实例信息 JSON：提取 accountId、architecture、availabilityZone、billingProducts、marketplaceProductCodes、imageId、instanceId、instanceType、kernelId、privateIp、ramdiskId、region、version、pendingTime 等字段。
// 名称：FUN_0040a5cc
// 地址：0x40a5cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040a5cc(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [8];
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char local_11;

  local_11 = '\0';
  aws_byte_cursor_from_c_str(&local_1b8,"accountId");
  local_18 = aws_json_value_get_from_object(param_1,local_1b8,uStack_1b4);
  if (local_18 == 0) {
    aws_byte_cursor_from_c_str(&local_1b0,"accountid");
    local_18 = aws_json_value_get_from_object(param_1,local_1b0,uStack_1ac);
    if (local_18 == 0) {
      aws_byte_cursor_from_c_str(&local_1a8,"AccountId");
      local_18 = aws_json_value_get_from_object(param_1,local_1a8,uStack_1a4);
    }
  }
  cVar1 = aws_json_value_is_string(local_18);
  if ((cVar1 == '\x01') && (iVar2 = aws_json_value_get_string(local_18,&local_1c0), iVar2 != -1)) {
    *(undefined4 *)(param_2 + 0x50) = local_1c0;
    *(undefined4 *)(param_2 + 0x54) = uStack_1bc;
    aws_byte_cursor_from_c_str(&local_1a0,"architecture");
    local_1c = aws_json_value_get_from_object(param_1,local_1a0,uStack_19c);
    if (local_1c == 0) {
      aws_byte_cursor_from_c_str(&local_198,"Architecture");
      local_1c = aws_json_value_get_from_object(param_1,local_198,uStack_194);
    }
    cVar1 = aws_json_value_is_string(local_1c);
    if ((cVar1 == '\x01') && (iVar2 = aws_json_value_get_string(local_1c,&local_1c8), iVar2 != -1))
    {
      *(undefined4 *)(param_2 + 200) = local_1c8;
      *(undefined4 *)(param_2 + 0xcc) = uStack_1c4;
      aws_byte_cursor_from_c_str(&local_190,"availabilityZone");
      local_20 = aws_json_value_get_from_object(param_1,local_190,uStack_18c);
      if (local_20 == 0) {
        aws_byte_cursor_from_c_str(&local_188,"availabilityzone");
        local_20 = aws_json_value_get_from_object(param_1,local_188,uStack_184);
        if (local_20 == 0) {
          aws_byte_cursor_from_c_str(&local_180,"AvailabilityZone");
          local_20 = aws_json_value_get_from_object(param_1,local_180,uStack_17c);
        }
      }
      cVar1 = aws_json_value_is_string(local_20);
      if ((cVar1 == '\x01') && (iVar2 = aws_json_value_get_string(local_20,&local_1d0), iVar2 != -1)
         ) {
        *(undefined4 *)(param_2 + 0x14) = local_1d0;
        *(undefined4 *)(param_2 + 0x18) = uStack_1cc;
        aws_byte_cursor_from_c_str(&local_178,"billingProducts");
        local_24 = aws_json_value_get_from_object(param_1,local_178,uStack_174);
        if (local_24 == 0) {
          aws_byte_cursor_from_c_str(&local_170,"billingproducts");
          local_24 = aws_json_value_get_from_object(param_1,local_170,uStack_16c);
          if (local_24 == 0) {
            aws_byte_cursor_from_c_str(&local_168,"BillingProducts");
            local_24 = aws_json_value_get_from_object(param_1,local_168,uStack_164);
          }
        }
        iVar2 = aws_json_value_is_array(local_24);
        if (iVar2 != 0) {
          local_28 = 0;
          while (uVar3 = aws_json_get_array_size(local_24), local_28 < uVar3) {
            local_58 = aws_json_get_array_element(local_24,local_28);
            iVar2 = aws_json_value_is_string(local_58);
            if ((iVar2 != 0) &&
               (iVar2 = aws_json_value_get_string(local_58,&local_1d8), iVar2 != -1)) {
              local_230 = local_1d8;
              uStack_22c = uStack_1d4;
              FUN_0040773c(param_2 + 0x34,&local_230);
            }
            local_28 = local_28 + 1;
          }
        }
        aws_byte_cursor_from_c_str(&local_160,"marketplaceProductCodes");
        local_2c = aws_json_value_get_from_object(param_1,local_160,uStack_15c);
        if (local_2c == 0) {
          aws_byte_cursor_from_c_str(&local_158,"marketplaceproductcodes");
          local_2c = aws_json_value_get_from_object(param_1,local_158,uStack_154);
          if (local_2c == 0) {
            aws_byte_cursor_from_c_str(&local_150,"MarketplaceProductCodes");
            local_2c = aws_json_value_get_from_object(param_1,local_150,uStack_14c);
          }
        }
        iVar2 = aws_json_value_is_array(local_2c);
        if (iVar2 != 0) {
          local_30 = 0;
          while (uVar3 = aws_json_get_array_size(local_2c), local_30 < uVar3) {
            local_5c = aws_json_get_array_element(local_2c,local_30);
            iVar2 = aws_json_value_is_string(local_5c);
            if ((iVar2 != 0) &&
               (iVar2 = aws_json_value_get_string(local_5c,&local_1e0), iVar2 != -1)) {
              local_238 = local_1e0;
              uStack_234 = uStack_1dc;
              FUN_0040773c(param_2 + 0x34,&local_238);
            }
            local_30 = local_30 + 1;
          }
        }
        aws_byte_cursor_from_c_str(&local_148,"imageId");
        local_34 = aws_json_value_get_from_object(param_1,local_148,uStack_144);
        if (local_34 == 0) {
          aws_byte_cursor_from_c_str(&local_140,"imageid");
          local_34 = aws_json_value_get_from_object(param_1,local_140,uStack_13c);
          if (local_34 == 0) {
            aws_byte_cursor_from_c_str(&local_138,"ImageId");
            local_34 = aws_json_value_get_from_object(param_1,local_138,uStack_134);
          }
        }
        iVar2 = aws_json_value_is_string(local_34);
        if ((iVar2 != 0) && (iVar2 = aws_json_value_get_string(local_34,&local_1e8), iVar2 != -1)) {
          *(undefined4 *)(param_2 + 0x58) = local_1e8;
          *(undefined4 *)(param_2 + 0x5c) = uStack_1e4;
        }
        aws_byte_cursor_from_c_str(&local_130,"instanceId");
        local_38 = aws_json_value_get_from_object(param_1,local_130,uStack_12c);
        if (local_38 == 0) {
          aws_byte_cursor_from_c_str(&local_128,"instanceid");
          local_38 = aws_json_value_get_from_object(param_1,local_128,uStack_124);
          if (local_38 == 0) {
            aws_byte_cursor_from_c_str(&local_120,"InstanceId");
            local_38 = aws_json_value_get_from_object(param_1,local_120,uStack_11c);
          }
        }
        cVar1 = aws_json_value_is_string(local_38);
        if ((cVar1 == '\x01') &&
           (iVar2 = aws_json_value_get_string(local_38,&local_1f0), iVar2 != -1)) {
          *(undefined4 *)(param_2 + 0x2c) = local_1f0;
          *(undefined4 *)(param_2 + 0x30) = uStack_1ec;
          aws_byte_cursor_from_c_str(&local_118,"instanceType");
          local_3c = aws_json_value_get_from_object(param_1,local_118,uStack_114);
          if (local_3c == 0) {
            aws_byte_cursor_from_c_str(&local_110,"instancetype");
            local_3c = aws_json_value_get_from_object(param_1,local_110,uStack_10c);
            if (local_3c == 0) {
              aws_byte_cursor_from_c_str(&local_108,"InstanceType");
              local_3c = aws_json_value_get_from_object(param_1,local_108,uStack_104);
            }
          }
          cVar1 = aws_json_value_is_string(local_3c);
          if ((cVar1 == '\x01') &&
             (iVar2 = aws_json_value_get_string(local_3c,&local_1f8), iVar2 != -1)) {
            *(undefined4 *)(param_2 + 0x48) = local_1f8;
            *(undefined4 *)(param_2 + 0x4c) = uStack_1f4;
            aws_byte_cursor_from_c_str(&local_100,"kernelId");
            local_40 = aws_json_value_get_from_object(param_1,local_100,uStack_fc);
            if (local_40 == 0) {
              aws_byte_cursor_from_c_str(&local_f8,"kernelid");
              local_40 = aws_json_value_get_from_object(param_1,local_f8,uStack_f4);
              if (local_40 == 0) {
                aws_byte_cursor_from_c_str(&local_f0,"KernelId");
                local_40 = aws_json_value_get_from_object(param_1,local_f0,uStack_ec);
              }
            }
            iVar2 = aws_json_value_is_string(local_40);
            if ((iVar2 != 0) &&
               (iVar2 = aws_json_value_get_string(local_40,&local_200), iVar2 != -1)) {
              *(undefined4 *)(param_2 + 0xd0) = local_200;
              *(undefined4 *)(param_2 + 0xd4) = uStack_1fc;
            }
            aws_byte_cursor_from_c_str(&local_e8,"privateIp");
            local_44 = aws_json_value_get_from_object(param_1,local_e8,uStack_e4);
            if (local_44 == 0) {
              aws_byte_cursor_from_c_str(&local_e0,"privateip");
              local_44 = aws_json_value_get_from_object(param_1,local_e0,uStack_dc);
              if (local_44 == 0) {
                aws_byte_cursor_from_c_str(&local_d8,"PrivateIp");
                local_44 = aws_json_value_get_from_object(param_1,local_d8,uStack_d4);
              }
            }
            iVar2 = aws_json_value_is_string(local_44);
            if ((iVar2 != 0) &&
               (iVar2 = aws_json_value_get_string(local_44,&local_208), iVar2 != -1)) {
              *(undefined4 *)(param_2 + 0x1c) = local_208;
              *(undefined4 *)(param_2 + 0x20) = uStack_204;
            }
            aws_byte_cursor_from_c_str(&local_d0,"ramdiskId");
            local_48 = aws_json_value_get_from_object(param_1,local_d0,uStack_cc);
            if (local_48 == 0) {
              aws_byte_cursor_from_c_str(&local_c8,"ramdiskid");
              local_48 = aws_json_value_get_from_object(param_1,local_c8,uStack_c4);
              if (local_48 == 0) {
                aws_byte_cursor_from_c_str(&local_c0,"RamdiskId");
                local_48 = aws_json_value_get_from_object(param_1,local_c0,uStack_bc);
              }
            }
            iVar2 = aws_json_value_is_string(local_48);
            if ((iVar2 != 0) &&
               (iVar2 = aws_json_value_get_string(local_48,&local_210), iVar2 != -1)) {
              *(undefined4 *)(param_2 + 0xd8) = local_210;
              *(undefined4 *)(param_2 + 0xdc) = uStack_20c;
            }
            aws_byte_cursor_from_c_str(&local_b8,"region");
            local_4c = aws_json_value_get_from_object(param_1,local_b8,uStack_b4);
            if (local_4c == 0) {
              aws_byte_cursor_from_c_str(&local_b0,"Region");
              local_4c = aws_json_value_get_from_object(param_1,local_b0,uStack_ac);
            }
            cVar1 = aws_json_value_is_string(local_4c);
            if ((cVar1 == '\x01') &&
               (iVar2 = aws_json_value_get_string(local_4c,&local_218), iVar2 != -1)) {
              *(undefined4 *)(param_2 + 0xe0) = local_218;
              *(undefined4 *)(param_2 + 0xe4) = uStack_214;
              aws_byte_cursor_from_c_str(&local_a8,"version");
              local_50 = aws_json_value_get_from_object(param_1,local_a8,uStack_a4);
              if (local_50 == 0) {
                aws_byte_cursor_from_c_str(&local_a0,"Version");
                local_50 = aws_json_value_get_from_object(param_1,local_a0,uStack_9c);
              }
              cVar1 = aws_json_value_is_string(local_50);
              if ((cVar1 == '\x01') &&
                 (iVar2 = aws_json_value_get_string(local_50,&local_220), iVar2 != -1)) {
                *(undefined4 *)(param_2 + 0x24) = local_220;
                *(undefined4 *)(param_2 + 0x28) = uStack_21c;
                aws_byte_cursor_from_c_str(&local_98,"pendingTime");
                local_54 = aws_json_value_get_from_object(param_1,local_98,uStack_94);
                if (local_54 == 0) {
                  aws_byte_cursor_from_c_str(&local_90,"pendingtime");
                  local_54 = aws_json_value_get_from_object(param_1,local_90,uStack_8c);
                  if (local_54 == 0) {
                    aws_byte_cursor_from_c_str(&local_88,"PendingTime");
                    local_54 = aws_json_value_get_from_object(param_1,local_88,uStack_84);
                  }
                }
                cVar1 = aws_json_value_is_string(local_54);
                if ((cVar1 == '\x01') &&
                   (iVar2 = aws_json_value_get_string(local_54,auStack_228), iVar2 != -1)) {
                  iVar2 = aws_date_time_init_from_str_cursor(param_2 + 0x60,auStack_228,1);
                  if (iVar2 == 0) {
                    local_11 = '\x01';
                  }
                  else {
                    local_60 = (int *)aws_logger_get();
                    if ((local_60 != (int *)0x0) &&
                       (uVar3 = (**(code **)(*local_60 + 4))(local_60,0x1804), 1 < uVar3)) {
                      (**(code **)*local_60)
                                (local_60,2,0x1804,
                                 "pendingTime in instance info Json document is not a valid ISO_8601 date string."
                                );
                    }
                  }
                }
                else {
                  local_64 = (int *)aws_logger_get();
                  if ((local_64 != (int *)0x0) &&
                     (uVar3 = (**(code **)(*local_64 + 4))(local_64,0x1804), 1 < uVar3)) {
                    (**(code **)*local_64)
                              (local_64,2,0x1804,
                               "Failed to parse pendingTime from Json document for ec2 instance info."
                              );
                  }
                }
              }
              else {
                local_68 = (int *)aws_logger_get();
                if ((local_68 != (int *)0x0) &&
                   (uVar3 = (**(code **)(*local_68 + 4))(local_68,0x1804), 1 < uVar3)) {
                  (**(code **)*local_68)
                            (local_68,2,0x1804,
                             "Failed to parse version from Json document for ec2 instance info.");
                }
              }
            }
            else {
              local_6c = (int *)aws_logger_get();
              if ((local_6c != (int *)0x0) &&
                 (uVar3 = (**(code **)(*local_6c + 4))(local_6c,0x1804), 1 < uVar3)) {
                (**(code **)*local_6c)
                          (local_6c,2,0x1804,
                           "Failed to parse region from Json document for ec2 instance info.");
              }
            }
          }
          else {
            local_70 = (int *)aws_logger_get();
            if ((local_70 != (int *)0x0) &&
               (uVar3 = (**(code **)(*local_70 + 4))(local_70,0x1804), 1 < uVar3)) {
              (**(code **)*local_70)
                        (local_70,2,0x1804,
                         "Failed to parse instanceType from Json document for ec2 instance info.");
            }
          }
        }
        else {
          local_74 = (int *)aws_logger_get();
          if ((local_74 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_74 + 4))(local_74,0x1804), 1 < uVar3)) {
            (**(code **)*local_74)
                      (local_74,2,0x1804,
                       "Failed to parse instanceId from Json document for ec2 instance info.");
          }
        }
      }
      else {
        local_78 = (int *)aws_logger_get();
        if ((local_78 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_78 + 4))(local_78,0x1804), 1 < uVar3)) {
          (**(code **)*local_78)
                    (local_78,2,0x1804,
                     "Failed to parse availabilityZone from Json document for ec2 instance info.");
        }
      }
    }
    else {
      local_7c = (int *)aws_logger_get();
      if ((local_7c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_7c + 4))(local_7c,0x1804), 1 < uVar3)) {
        (**(code **)*local_7c)
                  (local_7c,2,0x1804,
                   "Failed to parse architecture from Json document for ec2 instance info.");
      }
    }
  }
  else {
    local_80 = (int *)aws_logger_get();
    if ((local_80 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_80 + 4))(local_80,0x1804), 1 < uVar3)) {
      (**(code **)*local_80)
                (local_80,2,0x1804,
                 "Failed to parse accountId from Json document for ec2 instance info.");
    }
  }
  if (local_11 == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
