// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e37a62、FUN_ram_02e38674、FUN_ram_02e38226、FUN_ram_02e3a8cc，使用字符串 "[TCON]CMA alloc %d byte Fail "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e2a1e2
// 地址：0x2e2a1e2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e2a1e2(void)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  int unaff_gp;
  byte local_79;
  undefined1 auStack_78 [2];
  undefined1 auStack_76 [2];
  ushort local_74;
  ushort local_72;
  int local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;

  local_74 = 0;
  local_72 = 0;
  FUN_ram_02d10b6c(&local_40,0,0x20);
  pcVar6 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 400);
  (*pcVar6)(&local_79,pcVar6);
  pcVar6 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x108);
  (*pcVar6)(&local_70,pcVar6);
  pcVar6 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xf0);
  if (local_79 == 0) {
    if (local_70 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 3;
  }
  (*pcVar6)(uVar2,auStack_78,auStack_76,&local_74,&local_72,pcVar6);
  uVar8 = (uint)local_79;
  if (uVar8 == 0) {
    FUN_ram_02e37a62(0,*(undefined4 *)(unaff_gp + 0x7f8));
    FUN_ram_02e38674(*(undefined4 *)(unaff_gp + -0x1ed50),0);
    FUN_ram_02e38226(*(undefined4 *)(unaff_gp + -0x1ed50),0);
    FUN_ram_02e3a8cc(&local_40);
    if ((local_40 == 1) &&
       (local_40 = uVar8, local_3c = uVar8, local_30 = uVar8, local_2c = uVar8, local_28 = uVar8,
       local_24 = uVar8, FUN_ram_02e3a952(&local_40), *(int *)(unaff_gp + 0x7d4) != 0)) {
      FUN_ram_02e26000(unaff_gp + 0x7d4);
      *(undefined4 *)(unaff_gp + 0x7d4) = 0;
    }
  }
  else {
    uVar7 = (uint)local_74;
    uVar8 = (uint)local_72;
    uVar1 = local_72 & 7;
    uVar3 = FUN_ram_02ddbdf0(0xc);
    uVar8 = ((uint)((uVar7 & 7) != 4) + uVar7 * 4) * 0x40 * ((uint)(uVar1 != 0) + uVar8 * 8) * 2;
    if (uVar3 < uVar8) {
      iVar4 = FUN_ram_02e25f36(uVar8,unaff_gp + 0x7d4);
      if (iVar4 != 0) {
        FUN_ram_02e6869e("[TCON]CMA alloc %d byte Fail\n",uVar8);
        return;
      }
      uVar3 = *(uint *)(unaff_gp + 0x7d4);
      FUN_ram_02e6869e("[TCON]CMA alloc %d byte Success\n",uVar8);
    }
    else {
      uVar3 = FUN_ram_02ddbd6c(0xc);
    }
    if ((uVar3 & 0x3fffffff) != 0) {
      FUN_ram_02e3a744(1);
      local_40 = 1;
      local_38 = 1;
      local_34 = (uint)(local_79 != 1);
      local_30 = (uint)local_74;
      local_3c = 0;
      local_2c = (uint)local_72;
      local_28 = uVar3 & 0x3fffffff;
      local_24 = uVar8;
      FUN_ram_02e3a952(&local_40);
      FUN_ram_02e381e8(*(undefined4 *)(unaff_gp + -0x1ed50));
      local_5c = 0;
      local_68 = *(undefined4 *)(unaff_gp + -0x1ed50);
      local_64 = 8;
      local_60 = (uint)(local_70 != 0);
      iVar4 = FUN_ram_02e382fe(&local_68);
      if (iVar4 != 0) {
        FUN_ram_02e6869e("[TCON]Out%d, failed, ret = %d\n",local_68,iVar4);
      }
      FUN_ram_02e37a62(0,*(undefined4 *)(unaff_gp + -0x1ed50));
      FUN_ram_02e38674(*(undefined4 *)(unaff_gp + -0x1ed50),*(int *)(unaff_gp + 0x7f8) + 1);
    }
  }
  local_68 = *(undefined4 *)(unaff_gp + 0x7f8);
  local_64 = 8;
  local_60 = (uint)(local_70 != 0);
  local_5c = (uint)(local_79 != 0);
  iVar4 = FUN_ram_02e382fe(&local_68);
  if (iVar4 != 0) {
    FUN_ram_02e6869e("[TCON]Out%d, failed, ret = %d\n",local_68,iVar4);
  }
  iVar4 = 0;
  do {
    iVar5 = FUN_ram_02e39688(iVar4,&local_6c);
    if (iVar5 != 0) {
      local_6c = 0;
    }
    if (local_6c != 0) {
      local_54 = (uint)local_72;
      local_58 = (uint)local_74;
      local_50 = 0;
      local_4c = 0;
      local_48 = local_58;
      local_44 = local_54;
      FUN_ram_02e398d2(local_6c,&local_58);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 3);
  FUN_ram_02e3f52c(local_74,local_72);
  return;
}
