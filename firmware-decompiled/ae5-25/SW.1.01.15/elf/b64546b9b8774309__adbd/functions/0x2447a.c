// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002411e、FUN_00027648、FUN_00027484、FUN_00027582、FUN_00040112，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002447a
// 地址：0x2447a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002447a(int *param_1,int param_2,uint *param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;

  local_30 = *param_3;
  if ((local_30 & 0x18) == 0) {
    if (param_4 == 0xffffffff) {
      local_14 = 0xffffffff;
      local_18 = 0;
    }
    else {
      local_18 = param_5 & 0xc0;
      local_14 = param_4;
    }
  }
  else {
    if (param_4 != 0xffffffff) {
      return 0xffffffff;
    }
    local_14 = param_3[1];
    local_18 = local_30 & 0xc0;
  }
  uVar2 = param_5 & 0xffffff3f;
  if (((local_30 & 0x800) == 0) || ((param_5 & 0x800) == 0)) {
    local_1c = 1;
  }
  else {
    local_1c = 2;
  }
  if ((local_30 & 6) == 0) {
    if ((local_30 & 0x10) == 0) {
      local_10 = FUN_0002411e(param_1,param_2,param_3[4],local_14,uVar2 | local_18);
    }
    else {
      local_c = FUN_0002411e(param_1,0,param_3[4],0xffffffff,uVar2);
      if (local_c == 0) {
        local_10 = 0;
      }
      else {
        local_10 = FUN_00027648(local_1c,local_c,local_14);
        if (param_2 != 0) {
          FUN_00027484(param_2,local_1c,local_c,local_14,local_18);
          FUN_0002411e(param_1,param_2,param_3[4],0xffffffff,uVar2);
          if (local_1c == 2) {
            FUN_00027582(param_2);
          }
        }
      }
    }
  }
  else {
    local_34 = *param_1;
    if (*param_1 == 0) {
      local_10 = 0;
    }
    else {
      if ((local_30 & 2) == 0) {
        local_20 = 0;
      }
      else {
        local_20 = 1;
        if ((local_30 & 4) != 0) {
          local_20 = 2;
        }
      }
      if ((local_14 == 0xffffffff) || ((local_30 & 0x10) != 0)) {
        local_28 = 0;
        if (local_20 == 0) {
          local_24 = 0x10;
        }
        else {
          local_24 = 0x11;
        }
      }
      else {
        local_24 = local_14;
        local_28 = local_18;
      }
      local_2c = 0;
      local_c = 0;
      while (iVar1 = FUN_00040112(local_34), local_c < iVar1) {
        local_3c = FUN_00040136(local_34,local_c);
        iVar1 = FUN_0002411e(&local_3c,0,param_3[4],0xffffffff,uVar2);
        local_2c = local_2c + iVar1;
        local_c = local_c + 1;
      }
      local_38 = FUN_00027648(local_1c,local_2c,local_24);
      if ((local_30 & 0x10) == 0) {
        local_10 = local_38;
      }
      else {
        local_10 = FUN_00027648(local_1c,local_38,local_14);
      }
      if (param_2 != 0) {
        if ((local_30 & 0x10) != 0) {
          FUN_00027484(param_2,local_1c,local_38,local_14,local_18);
        }
        FUN_00027484(param_2,local_1c,local_2c,local_24,local_28);
        FUN_0002472a(local_34,param_2,local_2c,param_3[4],local_20,uVar2);
        if ((local_1c == 2) && (FUN_00027582(param_2), (local_30 & 0x10) != 0)) {
          FUN_00027582(param_2);
        }
      }
    }
  }
  return local_10;
}
