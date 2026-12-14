// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002e502、FUN_0002e0ee、FUN_0002e2f2、FUN_0005f7c8，使用字符串 "bn_div.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008815e
// 地址：0x8815e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008815e(int *param_1,int param_2,int *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int local_34;
  int *local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint *local_18;
  uint *local_14;
  int *local_10;
  int local_c;

  if ((param_3[1] < 1) || (*(int *)((param_3[1] + 0x3fffffff) * 4 + *param_3) != 0)) {
    if (((param_3[4] & 4U) == 0) && ((*(uint *)(param_4 + 0x10) & 4) == 0)) {
      if (*(int *)(param_4 + 4) == 0) {
        FUN_00020326(3,0x6b,0x67,"bn_div.c",0xd5);
        uVar4 = 0;
      }
      else {
        iVar1 = FUN_0002e502(param_3,param_4);
        if (iVar1 < 0) {
          if ((param_2 == 0) || (iVar1 = FUN_0002e0ee(param_2,param_3), iVar1 != 0)) {
            if (param_1 != (int *)0x0) {
              FUN_0002e2f2(param_1,0);
            }
            uVar4 = 1;
          }
          else {
            uVar4 = 0;
          }
        }
        else {
          FUN_0005f7c8(param_5);
          local_38 = (int *)FUN_0005f884(param_5);
          local_3c = (int *)FUN_0005f884(param_5);
          local_40 = (int *)FUN_0005f884(param_5);
          if (param_1 == (int *)0x0) {
            local_10 = (int *)FUN_0005f884(param_5);
          }
          else {
            local_10 = param_1;
          }
          if ((((local_40 != (int *)0x0) && (local_10 != (int *)0x0)) && (local_38 != (int *)0x0))
             && (local_3c != (int *)0x0)) {
            uVar2 = FUN_0002dd30(param_4);
            uVar5 = uVar2 & 0x1f;
            if (-1 < (int)-uVar2) {
              uVar5 = -(-uVar2 & 0x1f);
            }
            local_44 = 0x20 - uVar5;
            iVar1 = FUN_0002f4d6(local_40,param_4,local_44);
            if (iVar1 != 0) {
              local_40[3] = 0;
              local_44 = local_44 + 0x20;
              iVar1 = FUN_0002f4d6(local_3c,param_3,local_44);
              if (iVar1 != 0) {
                local_3c[3] = 0;
                local_8c = local_40[1];
                local_4c = local_3c[1];
                local_50 = local_4c - local_8c;
                local_84 = 0;
                local_90 = local_50 * 4 + *local_3c;
                local_88 = local_3c[2] - local_50;
                local_54 = *(uint *)((local_8c + 0x3fffffff) * 4 + *local_40);
                if (local_8c == 1) {
                  local_58 = 0;
                }
                else {
                  local_58 = *(uint *)((local_8c + 0x3ffffffe) * 4 + *local_40);
                }
                local_18 = (uint *)((local_4c + 0x3fffffff) * 4 + *local_3c);
                local_10[3] = param_3[3] ^ *(uint *)(param_4 + 0xc);
                local_48 = local_8c;
                piVar3 = local_10;
                if (local_10[2] <= local_50) {
                  piVar3 = (int *)FUN_0002e05a(local_10,local_50 + 1);
                }
                if (piVar3 != (int *)0x0) {
                  local_10[1] = local_50;
                  local_14 = (uint *)((local_50 + 0x3fffffff) * 4 + *local_10);
                  piVar3 = local_38;
                  if (local_38[2] <= local_48) {
                    piVar3 = (int *)FUN_0002e05a(local_38,local_48 + 1);
                  }
                  if (piVar3 != (int *)0x0) {
                    iVar1 = FUN_0002e502(&local_90,local_40);
                    if (iVar1 < 0) {
                      local_10[1] = local_10[1] + -1;
                    }
                    else {
                      FUN_00030af2(local_90,local_90,*local_40,local_48);
                      *local_14 = 1;
                    }
                    if (local_10[1] == 0) {
                      local_10[3] = 0;
                    }
                    else {
                      local_14 = local_14 + -1;
                    }
                    local_c = 0;
                    do {
                      if (local_50 + -1 <= local_c) {
                        local_34 = local_3c[1];
                        if (0 < local_34) {
                          local_30 = (int *)((local_34 + 0x3fffffff) * 4 + *local_3c);
                          while ((0 < local_34 &&
                                 (piVar3 = local_30 + -1, iVar1 = *local_30, local_30 = piVar3,
                                 iVar1 == 0))) {
                            local_34 = local_34 + -1;
                          }
                          local_3c[1] = local_34;
                        }
                        if (param_2 != 0) {
                          local_5c = param_3[3];
                          FUN_0002f676(param_2,local_3c,local_44);
                          if (*(int *)(param_2 + 4) != 0) {
                            *(int *)(param_2 + 0xc) = local_5c;
                          }
                        }
                        FUN_0005f82e(param_5);
                        return 1;
                      }
                      local_20 = 0;
                      local_60 = *local_18;
                      local_64 = local_18[-1];
                      if (local_60 == local_54) {
                        local_1c = 0xffffffff;
                      }
                      else {
                        local_1c = FUN_000307b8(local_60,local_64,local_54);
                        local_20 = local_64 - local_54 * local_1c;
                        local_68 = local_1c & 0xffff;
                        local_6c = local_1c >> 0x10;
                        uVar5 = (local_58 >> 0x10) * local_68;
                        local_2c = local_6c * (local_58 >> 0x10);
                        local_74 = uVar5 + (local_58 & 0xffff) * local_6c;
                        if (local_74 < uVar5) {
                          local_2c = local_2c + 0x10000;
                        }
                        local_2c = (local_74 >> 0x10) + local_2c;
                        local_78 = local_74 * 0x10000;
                        local_70 = local_78 + local_68 * (local_58 & 0xffff);
                        if (local_70 < local_78) {
                          local_2c = local_2c + 1;
                        }
                        local_28 = local_2c;
                        for (local_24 = local_70;
                            (local_20 <= local_28 &&
                            ((local_28 != local_20 || (local_18[-2] < local_24))));
                            local_24 = local_24 - local_58) {
                          local_1c = local_1c - 1;
                          local_20 = local_54 + local_20;
                          if (local_20 < local_54) break;
                          if (local_24 < local_58) {
                            local_28 = local_28 - 1;
                          }
                        }
                      }
                      local_7c = FUN_00030134(*local_38,*local_40,local_48,local_1c);
                      *(undefined4 *)(local_48 * 4 + *local_38) = local_7c;
                      local_90 = local_90 + -4;
                      iVar1 = FUN_00030af2(local_90,local_90,*local_38,local_48 + 1);
                      if (iVar1 != 0) {
                        local_1c = local_1c - 1;
                        iVar1 = FUN_00030922(local_90,local_90,*local_40,local_48);
                        if (iVar1 != 0) {
                          *local_18 = *local_18 + 1;
                        }
                      }
                      *local_14 = local_1c;
                      local_c = local_c + 1;
                      local_18 = local_18 + -1;
                      local_14 = local_14 + -1;
                    } while( true );
                  }
                }
              }
            }
          }
          FUN_0005f82e(param_5);
          uVar4 = 0;
        }
      }
    }
    else {
      uVar4 = FUN_000886c6(param_1,param_2,param_3,param_4,param_5);
    }
  }
  else {
    FUN_00020326(3,0x6b,0x6b,"bn_div.c",0xc3);
    uVar4 = 0;
  }
  return uVar4;
}
