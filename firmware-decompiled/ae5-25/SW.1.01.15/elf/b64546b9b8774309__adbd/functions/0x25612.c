// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024c9c、FUN_00020326、FUN_00026254、FUN_0003fc74、FUN_00040112，使用字符串 "tasn_dec.c"，并访问全局量 LAB_000258ee，根据条件分支处理。
// 名称：FUN_00025612
// 地址：0x25612
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00025612(int *param_1,int *param_2,int param_3,uint *param_4,undefined1 param_5,
            undefined4 param_6)

{
  int iVar1;
  int local_4c;
  int *local_48;
  int *local_44;
  undefined4 local_3c;
  undefined4 local_38;
  char local_31;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  local_1c = *param_4;
  local_20 = local_1c & 0xc0;
  local_30 = *param_2;
  local_4c = param_3;
  local_48 = param_2;
  local_44 = param_1;
  local_24 = local_30;
  if ((local_1c & 6) == 0) {
    if ((local_1c & 8) == 0) {
      local_28 = FUN_00024c9c(param_1,&local_30,param_3,param_4[4],0xffffffff,0,param_5,param_6);
      if (local_28 != 0) {
        if (local_28 == -1) {
          return 0xffffffff;
        }
        goto LAB_000258ee;
      }
      FUN_00020326(0xd,0x83,0x3a,"tasn_dec.c",0x2ee);
    }
    else {
      local_28 = FUN_00024c9c(param_1,&local_30,param_3,param_4[4],param_4[1],local_20,param_5,
                              param_6);
      if (local_28 != 0) {
        if (local_28 == -1) {
          return 0xffffffff;
        }
LAB_000258ee:
        *local_48 = local_30;
        return 1;
      }
      FUN_00020326(0xd,0x83,0x3a,"tasn_dec.c",0x2e0);
    }
  }
  else {
    if ((local_1c & 8) == 0) {
      local_18 = 0;
      if ((local_1c & 2) == 0) {
        local_14 = 0x10;
      }
      else {
        local_14 = 0x11;
      }
    }
    else {
      local_14 = param_4[1];
      local_18 = local_20;
    }
    local_28 = FUN_00026254(&local_4c,0,0,&local_31,0,&local_30,param_3,local_14,local_18,param_5,
                            param_6);
    if (local_28 == 0) {
      FUN_00020326(0xd,0x83,0x3a,"tasn_dec.c",0x292);
      return 0;
    }
    if (local_28 == -1) {
      return 0xffffffff;
    }
    if (*local_44 == 0) {
      iVar1 = FUN_0003fc74();
      *local_44 = iVar1;
    }
    else {
      local_2c = *local_44;
      while (iVar1 = FUN_00040112(local_2c), 0 < iVar1) {
        local_38 = FUN_00040018(local_2c);
        FUN_00023c46(&local_38,param_4[4]);
      }
    }
    if (*local_44 == 0) {
      FUN_00020326(0xd,0x83,0x41,"tasn_dec.c",0x2aa);
    }
    else {
      do {
        if (local_4c < 1) {
LAB_00025816:
          if (local_31 == '\0') goto LAB_000258ee;
          FUN_00020326(0xd,0x83,0x89,"tasn_dec.c",0x2d5);
          goto LAB_000258f8;
        }
        local_24 = local_30;
        iVar1 = FUN_0002620c(&local_30,local_4c);
        if (iVar1 != 0) {
          if (local_31 != '\0') {
            local_4c = local_4c - (local_30 - local_24);
            local_31 = '\0';
            goto LAB_00025816;
          }
          FUN_00020326(0xd,0x83,0x9f,"tasn_dec.c",0x2b9);
          goto LAB_000258f8;
        }
        local_3c = 0;
        iVar1 = FUN_00024c9c(&local_3c,&local_30,local_4c,param_4[4],0xffffffff,0,0,param_6);
        if (iVar1 == 0) {
          FUN_00020326(0xd,0x83,0x3a,"tasn_dec.c",0x2c6);
          goto LAB_000258f8;
        }
        local_4c = local_4c - (local_30 - local_24);
        iVar1 = FUN_0003ffa8(*local_44,local_3c);
      } while (iVar1 != 0);
      FUN_00020326(0xd,0x83,0x41,"tasn_dec.c",0x2ce);
    }
  }
LAB_000258f8:
  FUN_00023ea8(local_44,param_4);
  return 0;
}
