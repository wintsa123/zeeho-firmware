// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075296、FUN_0007e450、FUN_0007e51e、FUN_0007eaba、FUN_0007eadc，操作全局量 DAT_000c5a64、DAT_000c5a68，根据条件分支处理，包含循环遍历。
// 名称：FUN_000752da
// 地址：0x752da
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000752da(code *param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int local_b8;
  char acStack_a8 [80];
  int local_58;
  size_t local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined *local_2c;
  undefined *local_28;
  undefined *local_24;
  int local_20;
  char *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;

  local_10 = -1;
  local_b8 = param_4;
  if (param_4 < 0) {
    local_b8 = 0;
  }
  local_20 = local_b8;
  iVar1 = FUN_00075296(param_1,param_2,local_b8);
  if (iVar1 == 0) {
    return -1;
  }
  uVar2 = param_5 & 0xf0000;
  if (uVar2 == 0x40000) {
    local_24 = &DAT_000c5a64;
    local_30 = 1;
    local_28 = &DAT_000c5a68;
    local_34 = 3;
  }
  else {
    if (0x40000 < uVar2) {
      return -1;
    }
    if (uVar2 == 0x30000) {
      local_24 = &DAT_000c5a78;
      local_30 = 2;
      local_28 = &DAT_000c5a68;
      local_34 = 3;
      local_b8 = 0;
    }
    else {
      if (0x30000 < uVar2) {
        return -1;
      }
      if (uVar2 == 0x10000) {
        local_24 = &DAT_000c5a6c;
        local_30 = 1;
        local_28 = &DAT_000c5a70;
        local_34 = 1;
        local_b8 = 0;
      }
      else {
        if (uVar2 != 0x20000) {
          return -1;
        }
        local_24 = &DAT_000c5a74;
        local_30 = 2;
        local_28 = &DAT_000c5a68;
        local_34 = 3;
        local_b8 = 0;
      }
    }
  }
  if ((param_5 & 0x800000) == 0) {
    local_2c = &DAT_000c5a80;
    local_38 = 1;
  }
  else {
    local_2c = &DAT_000c5a7c;
    local_38 = 3;
  }
  local_40 = param_5 & 0x600000;
  local_44 = FUN_0007e450(param_3);
  local_c = 0;
  do {
    if (local_44 <= local_c) {
      return local_20;
    }
    if ((param_5 & 0x100000) == 0) {
      local_18 = FUN_0007e51e(param_3,local_c);
    }
    else {
      local_18 = FUN_0007e51e(param_3,(local_44 - local_c) + -1);
    }
    if (local_10 != -1) {
      if (local_10 == *(int *)(local_18 + 8)) {
        iVar1 = (*param_1)(param_2,local_28,local_34);
        if (iVar1 == 0) {
          return -1;
        }
        local_20 = local_34 + local_20;
      }
      else {
        iVar1 = (*param_1)(param_2,local_24,local_30);
        if (iVar1 == 0) {
          return -1;
        }
        local_20 = local_30 + local_20;
        iVar1 = FUN_00075296(param_1,param_2,local_b8);
        if (iVar1 == 0) {
          return -1;
        }
        local_20 = local_b8 + local_20;
      }
    }
    local_10 = *(int *)(local_18 + 8);
    local_48 = FUN_0007eaba(local_18);
    local_4c = FUN_0007eadc(local_18);
    local_50 = FUN_0002c2a0(local_48);
    if (local_40 != 0x600000) {
      if ((local_40 == 0x400000) || (local_50 == 0)) {
        FUN_0002c406(acStack_a8,0x50,local_48,1);
        local_3c = 0;
        local_1c = acStack_a8;
      }
      else if (local_40 == 0) {
        local_3c = 10;
        local_1c = (char *)FUN_0002c056(local_50);
      }
      else if (local_40 == 0x200000) {
        local_3c = 0x19;
        local_1c = (char *)FUN_0002c126(local_50);
      }
      else {
        local_3c = 0;
        local_1c = "";
      }
      local_54 = strlen(local_1c);
      iVar1 = (*param_1)(param_2,local_1c,local_54);
      if (iVar1 == 0) {
        return -1;
      }
      if (((int)local_54 < local_3c) && ((param_5 & 0x2000000) != 0)) {
        iVar1 = FUN_00075296(param_1,param_2,local_3c - local_54);
        if (iVar1 == 0) {
          return -1;
        }
        local_20 = (local_3c - local_54) + local_20;
      }
      iVar1 = (*param_1)(param_2,local_2c,local_38);
      if (iVar1 == 0) {
        return -1;
      }
      local_20 = local_38 + local_54 + local_20;
    }
    if ((local_50 == 0) && ((param_5 & 0x1000000) != 0)) {
      local_14 = 0x80;
    }
    else {
      local_14 = 0;
    }
    local_58 = FUN_000750b0(param_1,param_2,local_14 | param_5,local_4c);
    if (local_58 < 0) {
      return -1;
    }
    local_20 = local_58 + local_20;
    local_c = local_c + 1;
  } while( true );
}
