// 功能：功能未能确认；可见对 aws_logger_get、aws_mem_calloc 的调用。
// 名称：aws_pkcs11_lib_find_slot_with_token
// 地址：0x47334c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_pkcs11_lib_find_slot_with_token(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined1 auStack_1f8 [160];
  uint local_158;
  undefined4 local_154;
  uint local_150;
  undefined1 auStack_14c [32];
  undefined1 auStack_12c [32];
  undefined1 auStack_10c [16];
  undefined1 auStack_fc [16];
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0;
  undefined1 local_bf;
  undefined1 local_be;
  undefined1 local_bd;
  int local_ac [2];
  undefined4 local_a4 [2];
  undefined1 auStack_9c [4];
  undefined4 local_98;
  int local_94 [2];
  undefined4 local_8c [2];
  undefined1 auStack_84 [4];
  undefined4 local_80;
  int local_7c [2];
  undefined4 local_74 [2];
  undefined1 auStack_6c [4];
  undefined4 local_68;
  int local_64 [2];
  undefined4 local_5c [2];
  undefined1 auStack_54 [4];
  undefined4 local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int local_2c;
  uint local_28;
  char local_21;
  undefined4 *local_20;
  int local_1c;

  local_1c = 0;
  local_20 = (undefined4 *)0x0;
  memset(auStack_14c,0,0xa0);
  local_21 = '\0';
  local_150 = 0;
  local_2c = (**(code **)(*(int *)(param_1 + 0x14) + 0x14))(1,0,&local_150);
  if (local_2c == 0) {
    if (local_150 == 0) {
      local_4c = (int *)aws_logger_get();
      if ((local_4c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_4c + 4))(local_4c,0x40e), 1 < uVar2)) {
        (**(code **)*local_4c)
                  (local_4c,2,0x40e,"id=%p: No PKCS#11 tokens present in any slot",param_1);
      }
      FUN_004710b0(0x432);
    }
    else {
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x40e), 5 < uVar2)) {
        (**(code **)*local_30)
                  (local_30,6,0x40e,"id=%p: Found %lu slots with tokens. Picking one...",param_1,
                   local_150);
      }
      local_1c = aws_mem_calloc(*(undefined4 *)(param_1 + 0xc),local_150,4);
      local_2c = (**(code **)(*(int *)(param_1 + 0x14) + 0x14))(1,local_1c,&local_150);
      if (local_2c == 0) {
        for (local_28 = 0; local_28 < local_150; local_28 = local_28 + 1) {
          local_3c = *(int *)(local_28 * 4 + local_1c);
          if ((param_2 == (int *)0x0) || (param_2[1] == 0 && *param_2 == local_3c)) {
            memset(auStack_1f8,0,0xa0);
            local_2c = (**(code **)(*(int *)(param_1 + 0x14) + 0x1c))(local_3c,auStack_1f8);
            if (local_2c != 0) {
              FUN_00472a4c(param_1,"C_GetTokenInfo",local_2c);
              goto LAB_004739b6;
            }
            if (param_3 != 0) {
              FUN_00472b6e(&local_158,auStack_1f8,0x20);
              cVar1 = aws_string_eq_byte_cursor(param_3,&local_158);
              if (cVar1 != '\x01') {
                local_44 = (int *)aws_logger_get();
                if ((local_44 != (int *)0x0) &&
                   (uVar2 = (**(code **)(*local_44 + 4))(local_44,0x40e), uVar5 = local_154,
                   5 < uVar2)) {
                  pcVar4 = *(code **)*local_44;
                  uVar2 = local_158 & ~((int)local_158 >> 0x1f);
                  uVar3 = FUN_004710ca(param_3);
                  (*pcVar4)(local_44,6,0x40e,
                            "id=%p: Ignoring PKCS#11 token in slot %lu because label \'%.*s\' doesn\'t match \'%s\'"
                            ,param_1,local_3c,uVar2,uVar5,uVar3);
                }
                goto LAB_004736e4;
              }
            }
            if (local_20 != (undefined4 *)0x0) {
              local_48 = (int *)aws_logger_get();
              if ((local_48 != (int *)0x0) &&
                 (uVar2 = (**(code **)(*local_48 + 4))(local_48,0x40e), 1 < uVar2)) {
                (**(code **)*local_48)
                          (local_48,2,0x40e,
                           "id=%p: Failed to choose PKCS#11 token, multiple tokens match search criteria"
                           ,param_1);
              }
              FUN_004710b0(0x432);
              goto LAB_004739b6;
            }
            local_20 = (undefined4 *)(local_28 * 4 + local_1c);
            memcpy(auStack_14c,auStack_1f8,0xa0);
          }
          else {
            local_40 = (int *)aws_logger_get();
            if ((local_40 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_40 + 4))(local_40,0x40e), 5 < uVar2)) {
              (**(code **)*local_40)
                        (local_40,6,0x40e,
                         "id=%p: Ignoring PKCS#11 token because slot %lu doesn\'t match %llu",
                         param_1,local_3c,*param_2,param_2[1]);
            }
          }
LAB_004736e4:
        }
        if (local_20 == (undefined4 *)0x0) {
          local_38 = (int *)aws_logger_get();
          if ((local_38 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_38 + 4))(local_38,0x40e), 1 < uVar2)) {
            (**(code **)*local_38)
                      (local_38,2,0x40e,
                       "id=%p: Failed to find PKCS#11 token which matches search criteria",param_1);
          }
          FUN_004710b0(0x432);
        }
        else {
          local_34 = (int *)aws_logger_get();
          if ((local_34 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x40e), 4 < uVar2)) {
            pcVar4 = *(code **)*local_34;
            uVar5 = *local_20;
            FUN_00472b6e(local_ac,auStack_14c,0x20);
            if (local_ac[0] < 0) {
              local_20c = 0;
            }
            else {
              FUN_00472b6e(local_a4,auStack_14c,0x20);
              local_20c = local_a4[0];
            }
            FUN_00472b6e(auStack_9c,auStack_14c,0x20);
            FUN_00472b6e(local_94,auStack_12c,0x20);
            if (local_94[0] < 0) {
              local_210 = 0;
            }
            else {
              FUN_00472b6e(local_8c,auStack_12c,0x20);
              local_210 = local_8c[0];
            }
            FUN_00472b6e(auStack_84,auStack_12c,0x20);
            FUN_00472b6e(local_7c,auStack_10c,0x10);
            if (local_7c[0] < 0) {
              local_214 = 0;
            }
            else {
              FUN_00472b6e(local_74,auStack_10c,0x10);
              local_214 = local_74[0];
            }
            FUN_00472b6e(auStack_6c,auStack_10c,0x10);
            FUN_00472b6e(local_64,auStack_fc,0x10);
            if (local_64[0] < 0) {
              local_218 = 0;
            }
            else {
              FUN_00472b6e(local_5c,auStack_fc,0x10);
              local_218 = local_5c[0];
            }
            FUN_00472b6e(auStack_54,auStack_fc,0x10);
            (*pcVar4)(local_34,5,0x40e,
                      "id=%p: Selected PKCS#11 token. slot:%lu label:\'%.*s\' manufacturerID:\'%.*s\' model:\'%.*s\' serialNumber:\'%.*s\' flags:0x%08lX sessionCount:%lu/%lu rwSessionCount:%lu/%lu freePublicMemory:%lu/%lu freePrivateMemory:%lu/%lu hardwareVersion:%u.%u firmwareVersion:%u.%u"
                      ,param_1,uVar5,local_20c,local_98,local_210,local_80,local_214,local_68,
                      local_218,local_50,local_ec,local_e4,local_e8,local_dc,local_e0,local_cc,
                      local_d0,local_c4,local_c8,local_c0,local_bf,local_be,local_bd);
          }
          *param_4 = *local_20;
          local_21 = '\x01';
        }
      }
      else {
        FUN_00472a4c(param_1,"C_GetSlotList",local_2c);
      }
    }
  }
  else {
    FUN_00472a4c(param_1,"C_GetSlotList",local_2c);
  }
LAB_004739b6:
  aws_mem_release(*(undefined4 *)(param_1 + 0xc),local_1c);
  if (local_21 == '\0') {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
