// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e502、FUN_0002e2f2、FUN_0002e05a、FUN_000a0e94、FUN_000a0e2e，操作全局量 DAT_000d0d5c、DAT_000d0cf8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a0ed8
// 地址：0xa0ed8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a0ed8(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_74 [24];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  int local_14;

  local_20 = param_2[1];
  uVar5 = *param_2;
  if ((param_2[3] == 0) && (iVar1 = FUN_0002e502(param_2,&DAT_000d0d5c), iVar1 < 0)) {
    local_24 = FUN_0002e502(&DAT_000d0cf8,param_2);
    if (local_24 == 0) {
      FUN_0002e2f2(param_1,0);
      uVar2 = 1;
    }
    else if (local_24 < 1) {
      if (param_1 == param_2) {
        uVar4 = uVar5;
      }
      else {
        puVar3 = param_1;
        if ((int)param_1[2] < 6) {
          puVar3 = (uint *)FUN_0002e05a(param_1,6);
        }
        if (puVar3 == (uint *)0x0) {
          return 0;
        }
        uVar4 = *param_1;
        FUN_000a0e94(uVar4,uVar5,6);
      }
      FUN_000a0e2e(&local_5c,uVar5 + 0x18,local_20 - 6,6);
      local_44 = local_5c;
      local_40 = local_58;
      local_3c = local_5c;
      local_38 = local_58;
      local_34 = 0;
      local_30 = 0;
      local_14 = FUN_00030922(uVar4,uVar4,&local_44,6);
      local_44 = 0;
      local_40 = 0;
      local_3c = local_54;
      local_38 = local_50;
      local_34 = local_54;
      local_30 = local_50;
      iVar1 = FUN_00030922(uVar4,uVar4,&local_44,6);
      local_14 = local_14 + iVar1;
      local_44 = local_4c;
      local_40 = local_48;
      local_3c = local_4c;
      local_38 = local_48;
      local_34 = local_4c;
      local_30 = local_48;
      iVar1 = FUN_00030922(uVar4,uVar4,&local_44,6);
      local_14 = local_14 + iVar1;
      if (local_14 < 1) {
        local_14 = 1;
      }
      else {
        local_14 = FUN_00030af2(uVar4,uVar4,&DAT_000d0918 + (local_14 + -1) * 0x18,6);
      }
      iVar1 = FUN_00030af2(auStack_74,uVar4,&DAT_000d0918,6);
      local_28 = -local_14 & -iVar1;
      local_2c = local_28 & uVar4 | (uint)auStack_74 & ~local_28;
      FUN_000a0e94(uVar4,local_2c,6);
      param_1[1] = 6;
      local_1c = param_1[1];
      if (0 < (int)local_1c) {
        local_18 = (int *)((local_1c + 0x3fffffff) * 4 + *param_1);
        while ((0 < (int)local_1c && (*local_18 == 0))) {
          local_1c = local_1c - 1;
          local_18 = local_18 + -1;
        }
        param_1[1] = local_1c;
      }
      uVar2 = 1;
    }
    else if ((param_1 == param_2) || (iVar1 = FUN_0002e0ee(param_1,param_2), iVar1 != 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = FUN_0008a36a(param_1,param_2,&DAT_000d0cf8,param_4);
  }
  return uVar2;
}
