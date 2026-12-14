// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002dd30、FUN_0002e2f2、FUN_0005f7c8、FUN_0005f884，使用字符串 "bn_exp2.c"，并访问全局量 LAB_0008c456，根据条件分支处理。
// 名称：FUN_0008bd2e
// 地址：0x8bd2e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0008bd2e(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,undefined4 param_7,int param_8)

{
  undefined4 uVar1;
  int iVar2;
  int local_158 [32];
  int local_d8 [32];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;

  local_1c = 0;
  local_30 = 1;
  local_38 = 0;
  if ((*(uint *)*param_6 & 1) == 0) {
    FUN_00020326(3,0x76,0x66,"bn_exp2.c",0x8a);
    return 0;
  }
  local_3c = FUN_0002dd30(param_3);
  local_40 = FUN_0002dd30(param_5);
  if ((local_3c == 0) && (local_40 == 0)) {
    uVar1 = FUN_0002e2f2(param_1,1);
    return uVar1;
  }
  local_44 = local_3c;
  if (local_3c < local_40) {
    local_44 = local_40;
  }
  FUN_0005f7c8(param_7);
  local_48 = FUN_0005f884(param_7);
  local_4c = FUN_0005f884(param_7);
  local_d8[0] = FUN_0005f884(param_7);
  local_158[0] = FUN_0005f884(param_7);
  if ((((local_48 != 0) && (local_4c != 0)) && (local_d8[0] != 0)) && (local_158[0] != 0)) {
    if (param_8 == 0) {
      local_38 = FUN_0008b964();
      if ((local_38 == 0) || (iVar2 = FUN_0008ba2e(local_38,param_6,param_7), iVar2 == 0))
      goto LAB_0008c456;
    }
    else {
      local_38 = param_8;
    }
    if (local_3c < 0x2a0) {
      if (local_3c < 0xf0) {
        if (local_3c < 0x50) {
          if (local_3c < 0x18) {
            local_50 = 1;
          }
          else {
            local_50 = 3;
          }
        }
        else {
          local_50 = 4;
        }
      }
      else {
        local_50 = 5;
      }
    }
    else {
      local_50 = 6;
    }
    if (local_40 < 0x2a0) {
      if (local_40 < 0xf0) {
        if (local_40 < 0x50) {
          if (local_40 < 0x18) {
            local_54 = 1;
          }
          else {
            local_54 = 3;
          }
        }
        else {
          local_54 = 4;
        }
      }
      else {
        local_54 = 5;
      }
    }
    else {
      local_54 = 6;
    }
    if ((*(int *)(param_2 + 0xc) == 0) && (iVar2 = FUN_0002e502(param_2,param_6), iVar2 < 0)) {
      local_34 = param_2;
    }
    else {
      iVar2 = FUN_0008815e(0,local_d8[0],param_2,param_6,param_7);
      if (iVar2 == 0) goto LAB_0008c456;
      local_34 = local_d8[0];
    }
    if (*(int *)(local_34 + 4) == 0) {
      FUN_0002e2f2(param_1,0);
      local_1c = 1;
    }
    else {
      iVar2 = FUN_0008b47a(local_d8[0],local_34,local_38 + 4,local_38,param_7);
      if (iVar2 != 0) {
        if (1 < local_50) {
          iVar2 = FUN_0008b47a(local_48,local_d8[0],local_d8[0],local_38,param_7);
          if (iVar2 == 0) goto LAB_0008c456;
          local_58 = 1 << (local_50 - 1U & 0xff);
          for (local_14 = 1; local_14 < local_58; local_14 = local_14 + 1) {
            iVar2 = FUN_0005f884(param_7);
            local_d8[local_14] = iVar2;
            if ((local_d8[local_14] == 0) ||
               (iVar2 = FUN_0008b47a(local_d8[local_14],local_d8[local_14 + -1],local_48,local_38,
                                     param_7), iVar2 == 0)) goto LAB_0008c456;
          }
        }
        if ((*(int *)(param_4 + 0xc) == 0) && (iVar2 = FUN_0002e502(param_4,param_6), iVar2 < 0)) {
          local_34 = param_4;
        }
        else {
          iVar2 = FUN_0008815e(0,local_158[0],param_4,param_6,param_7);
          if (iVar2 == 0) goto LAB_0008c456;
          local_34 = local_158[0];
        }
        if (*(int *)(local_34 + 4) == 0) {
          FUN_0002e2f2(param_1,0);
          local_1c = 1;
        }
        else {
          iVar2 = FUN_0008b47a(local_158[0],local_34,local_38 + 4,local_38,param_7);
          if (iVar2 != 0) {
            if (1 < local_54) {
              iVar2 = FUN_0008b47a(local_48,local_158[0],local_158[0],local_38,param_7);
              if (iVar2 == 0) goto LAB_0008c456;
              local_58 = 1 << (local_54 - 1U & 0xff);
              for (local_14 = 1; local_14 < local_58; local_14 = local_14 + 1) {
                iVar2 = FUN_0005f884(param_7);
                local_158[local_14] = iVar2;
                if ((local_158[local_14] == 0) ||
                   (iVar2 = FUN_0008b47a(local_158[local_14],local_158[local_14 + -1],local_48,
                                         local_38,param_7), iVar2 == 0)) goto LAB_0008c456;
              }
            }
            local_30 = 1;
            local_28 = 0;
            local_2c = 0;
            local_20 = 0;
            local_24 = 0;
            uVar1 = FUN_0002dc4c();
            iVar2 = FUN_0008b47a(local_4c,uVar1,local_38 + 4,local_38,param_7);
            if (iVar2 != 0) {
              for (local_18 = local_44 + -1; -1 < local_18; local_18 = local_18 + -1) {
                if ((local_30 == 0) &&
                   (iVar2 = FUN_0008b47a(local_4c,local_4c,local_4c,local_38,param_7), iVar2 == 0))
                goto LAB_0008c456;
                if ((local_28 == 0) && (iVar2 = FUN_0002e7f2(param_3,local_18), iVar2 != 0)) {
                  local_14 = local_18 - local_50;
                  do {
                    local_14 = local_14 + 1;
                    iVar2 = FUN_0002e7f2(param_3,local_14);
                  } while (iVar2 == 0);
                  local_20 = local_14;
                  local_28 = 1;
                  for (local_14 = local_18 + -1; local_20 <= local_14; local_14 = local_14 + -1) {
                    local_28 = local_28 << 1;
                    iVar2 = FUN_0002e7f2(param_3,local_14);
                    if (iVar2 != 0) {
                      local_28 = local_28 + 1;
                    }
                  }
                }
                if ((local_2c == 0) && (iVar2 = FUN_0002e7f2(param_5,local_18), iVar2 != 0)) {
                  local_14 = local_18 - local_54;
                  do {
                    local_14 = local_14 + 1;
                    iVar2 = FUN_0002e7f2(param_5,local_14);
                  } while (iVar2 == 0);
                  local_24 = local_14;
                  local_2c = 1;
                  for (local_14 = local_18 + -1; local_24 <= local_14; local_14 = local_14 + -1) {
                    local_2c = local_2c << 1;
                    iVar2 = FUN_0002e7f2(param_5,local_14);
                    if (iVar2 != 0) {
                      local_2c = local_2c + 1;
                    }
                  }
                }
                if ((local_28 != 0) && (local_18 == local_20)) {
                  iVar2 = FUN_0008b47a(local_4c,local_4c,local_d8[local_28 >> 1],local_38,param_7);
                  if (iVar2 == 0) goto LAB_0008c456;
                  local_28 = 0;
                  local_30 = 0;
                }
                if ((local_2c != 0) && (local_18 == local_24)) {
                  iVar2 = FUN_0008b47a(local_4c,local_4c,local_158[local_2c >> 1],local_38,param_7);
                  if (iVar2 == 0) goto LAB_0008c456;
                  local_2c = 0;
                  local_30 = 0;
                }
              }
              iVar2 = FUN_0008b914(param_1,local_4c,local_38,param_7);
              if (iVar2 != 0) {
                local_1c = 1;
              }
            }
          }
        }
      }
    }
  }
LAB_0008c456:
  if ((param_8 == 0) && (local_38 != 0)) {
    FUN_0008b9e6(local_38);
  }
  FUN_0005f82e(param_7);
  return local_1c;
}
