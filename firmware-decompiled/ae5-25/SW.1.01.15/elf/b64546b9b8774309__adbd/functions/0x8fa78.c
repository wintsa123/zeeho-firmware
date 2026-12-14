// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020326、FUN_0008ead0、FUN_0005f732、FUN_0008e072、FUN_0008e6de，使用字符串 "ec_mult.c"，并访问全局量 LAB_00090436，根据条件分支处理。
// 名称：FUN_0008fa78
// 地址：0x8fa78
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0008fa78(int *param_1,int *param_2,int param_3,uint param_4,int param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint local_8c;
  uint local_88;
  uint local_84;
  void *local_80;
  int *local_7c;
  int local_78;
  int *local_74;
  void *local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  int local_60;
  int *local_5c;
  int *local_58;
  int local_54;
  uint local_50;
  int local_4c;
  int *local_48;
  int local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_3c = 0;
  local_40 = 1;
  local_44 = 0;
  local_48 = (int *)0x0;
  local_4c = 0;
  local_50 = 0;
  local_58 = (int *)0x0;
  local_60 = 0;
  local_64 = 0;
  local_68 = 0;
  local_6c = 0;
  if (*param_1 != *param_2) {
    FUN_00020326(0x10,0xbb,0x65,"ec_mult.c",0x176);
    return 0;
  }
  if ((param_3 == 0) && (param_4 == 0)) {
    uVar1 = FUN_0008ead0(param_1,param_2);
    return uVar1;
  }
  for (local_30 = 0; local_30 < param_4; local_30 = local_30 + 1) {
    if (*param_1 != **(int **)(local_30 * 4 + param_5)) {
      FUN_00020326(0x10,0xbb,0x65,"ec_mult.c",0x183);
      return 0;
    }
  }
  if ((param_7 == 0) && (param_7 = FUN_0005f732(), local_14 = param_7, param_7 == 0))
  goto LAB_00090436;
  if (param_3 != 0) {
    local_18 = FUN_0008e072(param_1);
    if (local_18 == 0) {
      FUN_00020326(0x10,0xbb,0x71,"ec_mult.c",0x194);
      goto LAB_00090436;
    }
    local_64 = FUN_0008e6de(param_1[0x11],0x8f6a7,0x8f6d7,0x8f753);
    if (((local_64 == 0) || (*(int *)(local_64 + 8) == 0)) ||
       (iVar2 = FUN_0008f274(param_1,local_18,**(undefined4 **)(local_64 + 0x10),param_7),
       iVar2 != 0)) {
      local_64 = 0;
      local_28 = 1;
      local_68 = 1;
    }
    else {
      local_24 = *(uint *)(local_64 + 4);
      uVar1 = FUN_0002dd30(param_3);
      iVar2 = FUN_000acb88(uVar1,local_24);
      local_28 = iVar2 + 1;
      if (*(uint *)(local_64 + 8) < local_28) {
        local_28 = *(uint *)(local_64 + 8);
      }
      local_2c = 1 << (*(int *)(local_64 + 0xc) - 1U & 0xff);
      if (*(int *)(local_64 + 0x14) != local_2c * *(int *)(local_64 + 8)) {
        FUN_00020326(0x10,0xbb,0x44,"ec_mult.c",0x1ad);
        goto LAB_00090436;
      }
    }
  }
  local_20 = local_28 + param_4;
  local_44 = FUN_00029df8(local_20 * 4,"ec_mult.c",0x1bc);
  local_4c = FUN_00029df8(local_20 << 2,"ec_mult.c",0x1bd);
  local_48 = (int *)FUN_00029df8((local_20 + 1) * 4,"ec_mult.c",0x1be);
  local_60 = FUN_00029df8(local_20 << 2,"ec_mult.c",0x1bf);
  if (((local_44 == 0) || (local_4c == 0)) || ((local_48 == (int *)0x0 || (local_60 == 0)))) {
    FUN_00020326(0x10,0xbb,0x41,"ec_mult.c",0x1c3);
    goto LAB_00090436;
  }
  *local_48 = 0;
  local_54 = 0;
  for (local_30 = 0; local_30 < param_4 + local_68; local_30 = local_30 + 1) {
    if (local_30 < param_4) {
      local_88 = FUN_0002dd30(*(undefined4 *)(local_30 * 4 + param_6));
    }
    else {
      local_88 = FUN_0002dd30(param_3);
    }
    if (local_88 < 2000) {
      if (local_88 < 800) {
        if (local_88 < 300) {
          if (local_88 < 0x46) {
            if (local_88 < 0x14) {
              uVar1 = 1;
            }
            else {
              uVar1 = 2;
            }
          }
          else {
            uVar1 = 3;
          }
        }
        else {
          uVar1 = 4;
        }
      }
      else {
        uVar1 = 5;
      }
    }
    else {
      uVar1 = 6;
    }
    *(undefined4 *)(local_30 * 4 + local_44) = uVar1;
    local_54 = (1 << (*(int *)(local_30 * 4 + local_44) - 1U & 0xff)) + local_54;
    local_48[local_30 + 1] = 0;
    if (local_30 < param_4) {
      iVar2 = *(int *)(local_30 * 4 + param_6);
    }
    else {
      iVar2 = param_3;
    }
    piVar3 = local_48 + local_30;
    iVar2 = FUN_0008f7de(iVar2,*(undefined4 *)(local_30 * 4 + local_44),local_4c + local_30 * 4);
    *piVar3 = iVar2;
    if (local_48[local_30] == 0) goto LAB_00090436;
    if (local_50 < *(uint *)(local_30 * 4 + local_4c)) {
      local_50 = *(uint *)(local_30 * 4 + local_4c);
    }
  }
  if (local_28 != 0) {
    if (local_64 == 0) {
      if (local_68 != 1) {
        FUN_00020326(0x10,0xbb,0x44,"ec_mult.c",0x1e3);
        goto LAB_00090436;
      }
    }
    else {
      local_80 = (void *)0x0;
      local_8c = 0;
      if (local_68 != 0) {
        FUN_00020326(0x10,0xbb,0x44,"ec_mult.c",0x1ef);
        goto LAB_00090436;
      }
      *(undefined4 *)(param_4 * 4 + local_44) = *(undefined4 *)(local_64 + 0xc);
      local_80 = (void *)FUN_0008f7de(param_3,*(undefined4 *)(param_4 * 4 + local_44),&local_8c);
      if (local_80 == (void *)0x0) goto LAB_00090436;
      if (local_50 < local_8c) {
        if (local_8c < local_24 * local_28) {
          local_28 = FUN_000acb88(local_24 + local_8c + -1,local_24);
          if (*(uint *)(local_64 + 8) < local_28) {
            FUN_00020326(0x10,0xbb,0x44,"ec_mult.c",0x217);
            goto LAB_00090436;
          }
          local_20 = local_28 + param_4;
        }
        local_70 = local_80;
        local_74 = *(int **)(local_64 + 0x10);
        for (local_30 = param_4; local_30 < local_20; local_30 = local_30 + 1) {
          if (local_30 < local_20 - 1) {
            *(uint *)(local_30 * 4 + local_4c) = local_24;
            if (local_8c < local_24) {
              FUN_00020326(0x10,0xbb,0x44,"ec_mult.c",0x228);
              goto LAB_00090436;
            }
            local_8c = local_8c - local_24;
          }
          else {
            *(uint *)(local_30 * 4 + local_4c) = local_8c;
          }
          local_48[local_30 + 1] = 0;
          piVar3 = local_48 + local_30;
          iVar2 = FUN_00029df8(*(undefined4 *)(local_30 * 4 + local_4c),"ec_mult.c",0x233);
          *piVar3 = iVar2;
          if (local_48[local_30] == 0) {
            FUN_00020326(0x10,0xbb,0x41,"ec_mult.c",0x236);
            FUN_0002a054(local_80);
            goto LAB_00090436;
          }
          memcpy((void *)local_48[local_30],local_70,*(size_t *)(local_30 * 4 + local_4c));
          if (local_50 < *(uint *)(local_30 * 4 + local_4c)) {
            local_50 = *(uint *)(local_30 * 4 + local_4c);
          }
          if (*local_74 == 0) {
            FUN_00020326(0x10,0xbb,0x44,"ec_mult.c",0x240);
            FUN_0002a054(local_80);
            goto LAB_00090436;
          }
          *(int **)(local_30 * 4 + local_60) = local_74;
          local_74 = local_74 + local_2c;
          local_70 = (void *)(local_24 + (int)local_70);
        }
        FUN_0002a054(local_80);
      }
      else {
        local_28 = 1;
        local_20 = param_4 + 1;
        local_48[param_4] = (int)local_80;
        local_48[param_4 + 1] = 0;
        *(uint *)(param_4 * 4 + local_4c) = local_8c;
        if (local_50 < local_8c) {
          local_50 = local_8c;
        }
        *(undefined4 *)(param_4 * 4 + local_60) = *(undefined4 *)(local_64 + 0x10);
      }
    }
  }
  local_58 = (int *)FUN_00029df8((local_54 + 1) * 4,"ec_mult.c",0x250);
  if (local_58 == (int *)0x0) {
    FUN_00020326(0x10,0xbb,0x41,"ec_mult.c",0x253);
    goto LAB_00090436;
  }
  local_58[local_54] = 0;
  local_5c = local_58;
  for (local_30 = 0; local_30 < param_4 + local_68; local_30 = local_30 + 1) {
    *(int **)(local_30 * 4 + local_60) = local_5c;
    for (local_34 = 0; local_34 < (uint)(1 << (*(int *)(local_30 * 4 + local_44) - 1U & 0xff));
        local_34 = local_34 + 1) {
      iVar2 = FUN_0008e8c0(param_1);
      *local_5c = iVar2;
      if (*local_5c == 0) goto LAB_00090436;
      local_5c = local_5c + 1;
    }
  }
  if (local_5c != local_58 + local_54) {
    FUN_00020326(0x10,0xbb,0x44,"ec_mult.c",0x266);
    goto LAB_00090436;
  }
  local_1c = FUN_0008e8c0(param_1);
  if (local_1c == 0) goto LAB_00090436;
  for (local_30 = 0; local_30 < param_4 + local_68; local_30 = local_30 + 1) {
    if (local_30 < param_4) {
      iVar2 = FUN_0008e9f4(**(undefined4 **)(local_30 * 4 + local_60),
                           *(undefined4 *)(local_30 * 4 + param_5));
    }
    else {
      iVar2 = FUN_0008e9f4(**(undefined4 **)(local_30 * 4 + local_60),local_18);
    }
    if (iVar2 == 0) goto LAB_00090436;
    if (1 < *(uint *)(local_30 * 4 + local_44)) {
      iVar2 = FUN_0008f0a0(param_1,local_1c,**(undefined4 **)(local_30 * 4 + local_60),param_7);
      if (iVar2 == 0) goto LAB_00090436;
      for (local_34 = 1; local_34 < (uint)(1 << (*(int *)(local_30 * 4 + local_44) - 1U & 0xff));
          local_34 = local_34 + 1) {
        iVar2 = FUN_0008f00e(param_1,*(undefined4 *)
                                      (local_34 * 4 + *(int *)(local_30 * 4 + local_60)),
                             *(undefined4 *)
                              ((local_34 + 0x3fffffff) * 4 + *(int *)(local_30 * 4 + local_60)),
                             local_1c,param_7);
        if (iVar2 == 0) goto LAB_00090436;
      }
    }
  }
  iVar2 = FUN_0008f368(param_1,local_54,local_58,param_7);
  if (iVar2 == 0) goto LAB_00090436;
  local_40 = 1;
  local_38 = local_50;
  while (local_38 = local_38 - 1, -1 < (int)local_38) {
    if ((local_40 == 0) && (iVar2 = FUN_0008f0a0(param_1,param_2,param_2,param_7), iVar2 == 0))
    goto LAB_00090436;
    for (local_30 = 0; local_30 < local_20; local_30 = local_30 + 1) {
      if ((local_38 < *(uint *)(local_30 * 4 + local_4c)) &&
         (local_78 = (int)*(char *)(local_38 + local_48[local_30]), local_78 != 0)) {
        local_84 = -(local_78 >> 0x1f);
        if (local_84 != 0) {
          local_78 = -local_78;
        }
        if (local_84 != local_3c) {
          if ((local_40 == 0) && (iVar2 = FUN_0008f122(param_1,param_2,param_7), iVar2 == 0))
          goto LAB_00090436;
          local_3c = (uint)(local_3c == 0);
        }
        if (local_40 == 0) {
          iVar2 = FUN_0008f00e(param_1,param_2,param_2,
                               *(undefined4 *)
                                ((local_78 >> 1) * 4 + *(int *)(local_30 * 4 + local_60)),param_7);
          if (iVar2 == 0) goto LAB_00090436;
        }
        else {
          iVar2 = FUN_0008e9f4(param_2,*(undefined4 *)
                                        ((local_78 >> 1) * 4 + *(int *)(local_30 * 4 + local_60)));
          if (iVar2 == 0) goto LAB_00090436;
          local_40 = 0;
        }
      }
    }
  }
  if (local_40 == 0) {
    if (local_3c != 0) {
      iVar2 = FUN_0008f122(param_1,param_2,param_7);
      goto joined_r0x000903f8;
    }
  }
  else {
    iVar2 = FUN_0008ead0(param_1,param_2);
joined_r0x000903f8:
    if (iVar2 == 0) goto LAB_00090436;
  }
  local_6c = 1;
LAB_00090436:
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
  if (local_1c != 0) {
    FUN_0008e972(local_1c);
  }
  if (local_44 != 0) {
    FUN_0002a054(local_44);
  }
  if (local_4c != 0) {
    FUN_0002a054(local_4c);
  }
  if (local_48 != (int *)0x0) {
    for (local_7c = local_48; *local_7c != 0; local_7c = local_7c + 1) {
      FUN_0002a054(*local_7c);
    }
    FUN_0002a054(local_48);
  }
  if (local_58 != (int *)0x0) {
    for (local_5c = local_58; *local_5c != 0; local_5c = local_5c + 1) {
      FUN_0008e9a4(*local_5c);
    }
    FUN_0002a054(local_58);
  }
  if (local_60 != 0) {
    FUN_0002a054(local_60);
  }
  return local_6c;
}
