// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f732、FUN_0002de4a、FUN_0008bc62、FUN_0002dd30、FUN_0008a95c，使用字符串 "dh_key.c"，并访问全局量 LAB_00095126，根据条件分支处理。
// 名称：FUN_00094fba
// 地址：0x94fba
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00094fba(int param_1)

{
  int iVar1;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  int local_30;
  int local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = (undefined4 *)0x0;
  local_2c = FUN_0005f732();
  if (local_2c != 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      local_24 = (undefined4 *)FUN_0002de4a();
      if (local_24 == (undefined4 *)0x0) goto LAB_00095126;
      local_18 = 1;
    }
    else {
      local_24 = *(undefined4 **)(param_1 + 0x18);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      local_20 = FUN_0002de4a();
      if (local_20 == 0) goto LAB_00095126;
    }
    else {
      local_20 = *(int *)(param_1 + 0x14);
    }
    if (((*(uint *)(param_1 + 0x1c) & 1) == 0) ||
       (local_1c = FUN_0008bc62(param_1 + 0x20,0x1a,*(undefined4 *)(param_1 + 8),local_2c),
       local_1c != 0)) {
      if (local_18 != 0) {
        if (*(int *)(param_1 + 0x10) == 0) {
          local_30 = FUN_0002dd30(*(undefined4 *)(param_1 + 8));
          local_30 = local_30 + -1;
        }
        else {
          local_30 = *(int *)(param_1 + 0x10);
        }
        iVar1 = FUN_0008a95c(local_24,local_30,0,0);
        if (iVar1 == 0) goto LAB_00095126;
      }
      if ((*(uint *)(param_1 + 0x1c) & 2) == 0) {
        FUN_0002de30(&local_44);
        local_28 = &local_44;
        local_44 = *local_24;
        local_40 = local_24[1];
        local_3c = local_24[2];
        local_38 = local_24[3];
        local_34 = local_24[4] & 0xfffffffe | local_34 & 1 | 6;
      }
      else {
        local_28 = local_24;
      }
      iVar1 = (**(code **)(*(int *)(param_1 + 0x44) + 0xc))
                        (param_1,local_20,*(undefined4 *)(param_1 + 0xc),local_28,
                         *(undefined4 *)(param_1 + 8),local_2c,local_1c);
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x14) = local_20;
        *(undefined4 **)(param_1 + 0x18) = local_24;
        local_14 = 1;
      }
    }
  }
LAB_00095126:
  if (local_14 != 1) {
    FUN_00020326(5,0x67,3,"dh_key.c",0xa6);
  }
  if ((local_20 != 0) && (*(int *)(param_1 + 0x14) == 0)) {
    FUN_0002ddd4(local_20);
  }
  if ((local_24 != (undefined4 *)0x0) && (*(int *)(param_1 + 0x18) == 0)) {
    FUN_0002ddd4(local_24);
  }
  FUN_0005f798(local_2c);
  return local_14;
}
