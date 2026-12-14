// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3813e、FUN_ram_02e6869e、FUN_ram_02d14c64、FUN_ram_02d13f08、FUN_ram_02d14c08，使用字符串 "50"，并访问全局量 LAB_ram_02e38536，根据条件分支处理。
// 名称：FUN_ram_02e382fe
// 地址：0x2e382fe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e382fe(int *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int unaff_gp;
  undefined8 uVar8;
  ushort local_22;
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  ushort local_1a;

  local_22 = 0;
  local_20 = 0;
  local_1e = 0;
  local_1c = 0;
  local_1a = 0;
  if (*(int *)(unaff_gp + 0x810) == 0) {
    return 1;
  }
  FUN_ram_02e3813e(*param_1);
  if (param_1[1] == 8) {
    if (param_1[2] == 1) {
      pcVar6 = "50";
    }
    else {
      pcVar6 = "59.94";
    }
    FUN_ram_02e6869e("[Disp][%s:%d] TGEN%d Switch to %sfps\n","DRV_TGEN_Set",0x161,*param_1,pcVar6);
    if (*(int *)(unaff_gp + 0x20138) == 0) goto LAB_ram_02e38536;
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x20138) + 0x104);
    if (param_1[2] == 1) {
      (*pcVar2)();
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x20138) + 0x1e0);
      (*pcVar2)(pcVar2);
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x20138) + 0xf0);
      if (param_1[3] == 0) {
        uVar1 = 2;
      }
      else {
        uVar1 = 3;
      }
      (*pcVar2)(uVar1,&local_22,&local_20,&local_1e,&local_1c,pcVar2);
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x20138) + 0x17c);
      if (param_1[3] == 0) {
        uVar1 = 2;
      }
      else {
LAB_ram_02e383fc:
        uVar1 = 3;
      }
    }
    else {
      (*pcVar2)(0);
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x20138) + 0x1e0);
      (*pcVar2)(pcVar2);
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x20138) + 0xf0);
      if (param_1[3] == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 3;
      }
      (*pcVar2)(uVar1,&local_22,&local_20,&local_1e,&local_1c,pcVar2);
      pcVar2 = *(code **)(*(int *)(unaff_gp + 0x20138) + 0x17c);
      if (param_1[3] != 0) goto LAB_ram_02e383fc;
      uVar1 = 1;
    }
    (*pcVar2)(uVar1,&local_1a,pcVar2);
    iVar7 = *(int *)(unaff_gp + 0x810) + *param_1 * 0x80;
    *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) | 1;
    *(uint *)(iVar7 + 0x20) = (uint)local_22;
    uVar4 = (uint)local_20;
    *(uint *)(iVar7 + 0x28) = uVar4;
    *(uint *)(iVar7 + 0x30) = (uint)local_1a;
    *(uint *)(iVar7 + 0x24) = (uint)local_1e;
    *(uint *)(iVar7 + 0x2c) = (uint)local_1c + (uint)local_1a + 1;
  }
  else {
    if (param_1[2] == 1) {
      pcVar6 = "50";
    }
    else {
      pcVar6 = "59.94";
    }
    FUN_ram_02e6869e("[Disp][%s:%d] TGEN%d Switch to %sfps, fmt=%d\n","DRV_TGEN_Set",0x186,*param_1,
                     pcVar6);
    uVar4 = param_1[1];
    iVar7 = *(int *)(unaff_gp + 0x810) + *param_1 * 0x80;
    *(uint *)(iVar7 + 0x10) =
         *(uint *)(iVar7 + 0x10) & 0x23f006 | (param_1[2] & 3U) << 4 | (uVar4 & 7) << 8;
    if (uVar4 == 2) {
      local_1a = 0x19;
      local_1e = 0x500;
      local_1c = 0x2d0;
      local_20 = 0x2ee;
    }
    else if (uVar4 == 3) {
      local_1a = 0x2c;
      local_1e = 0x780;
      local_1c = 0x438;
      local_20 = 0x465;
    }
    else if (uVar4 == 1) {
      local_1e = 0x2d0;
      local_1c = 0x240;
      local_1a = 0x2c;
      local_20 = 0x271;
    }
    else {
      local_1e = 0x2d0;
      local_1c = 0x1e0;
      local_1a = 0x24;
      local_20 = 0x20d;
    }
    uVar4 = (uint)local_20;
  }
  *(uint *)(iVar7 + 8) = uVar4 >> 1;
  uVar8 = FUN_ram_02d14c64();
  FUN_ram_02d13f08(uVar8,0x66666666,0x3fe66666);
  uVar1 = FUN_ram_02d14c08();
  *(undefined4 *)(iVar7 + 0xc) = uVar1;
LAB_ram_02e38536:
  FUN_ram_02e38198(*param_1);
  if (((local_1e == 0) || (local_1c == 0)) || (local_1a == 0)) {
    return 1;
  }
  iVar7 = *param_1;
  iVar5 = unaff_gp + 0x20134;
  iVar3 = iVar7 + 0x28;
  *(ushort *)(iVar5 + iVar3 * 4) = local_1e;
  *(ushort *)(iVar5 + iVar3 * 4 + 2) = local_1c;
  *(ushort *)(unaff_gp + 0x2022e) = local_1a;
  *(int *)(iVar5 + (iVar7 + 0x2e) * 4) = param_1[2];
  return 0;
}
