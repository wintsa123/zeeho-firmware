// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e389f0、FUN_ram_02d14c64、FUN_ram_02d13f08、FUN_ram_02d136b8、FUN_ram_02d12fe8，操作全局量 LAB_ram_02e3a4c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e3a3e8
// 地址：0x2e3a3e8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3a3e8(int param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_gp;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint local_58;
  ushort local_54;
  int local_50 [8];

  FUN_ram_02e389f0();
  if (*(char *)(param_2 + 1) != '\x01') {
    iVar8 = *(int *)(unaff_gp + 0x85c) + param_1 * 0x80;
    *(uint *)(iVar8 + 0x51c) = *(uint *)(iVar8 + 0x51c) & 0xfffffffe;
    return;
  }
  local_50[0] = 0;
  local_50[1] = 100;
  local_50[2] = 200;
  local_50[3] = 0xff;
  local_50[4] = 0;
  local_50[5] = 100;
  local_50[6] = 200;
  local_50[7] = 0xff;
  local_58 = 0x1000100;
  local_54 = 0x100;
  uVar4 = (uint)*(byte *)(param_2 + 3);
  bVar1 = *(byte *)(param_2 + 2);
  if (uVar4 < 0x19) {
    if (uVar4 < 0xd) {
      uVar12 = FUN_ram_02d14c64(uVar4);
      uVar12 = FUN_ram_02d13f08(uVar12,0x9999999a,0x3fd99999);
      uVar12 = FUN_ram_02d136b8(uVar12,0,0x40280000);
      uVar5 = 0x33333333;
      uVar6 = 0x3fe33333;
      goto LAB_ram_02e3a4c8;
    }
  }
  else {
    uVar4 = 0x18;
  }
  uVar12 = FUN_ram_02d14c64(uVar4 - 0xc);
  uVar12 = FUN_ram_02d13f08(uVar12,0x99999998,0x3fd99999);
  uVar12 = FUN_ram_02d136b8(uVar12,0,0x40280000);
  uVar5 = 0;
  uVar6 = 0x3ff00000;
LAB_ram_02e3a4c8:
  uVar12 = FUN_ram_02d12fe8(uVar12,uVar5,uVar6);
  uVar13 = FUN_ram_02d14c64(bVar1 - 0x7f);
  uVar14 = FUN_ram_02d13f08(uVar12,0,0x405fc000);
  uVar14 = FUN_ram_02d1445c(0,0x405fc000,uVar14);
  FUN_ram_02d12fe8(uVar13,uVar14);
  iVar8 = FUN_ram_02d14ba8();
  uVar13 = FUN_ram_02d14c64();
  uVar14 = FUN_ram_02d14c64(local_50[0]);
  uVar14 = FUN_ram_02d13f08(uVar12,uVar14);
  FUN_ram_02d12fe8(uVar14,uVar13);
  uVar4 = FUN_ram_02d14ba8();
  local_50[4] = uVar4;
  uVar14 = FUN_ram_02d14c64(local_50[3]);
  uVar14 = FUN_ram_02d13f08(uVar12,uVar14);
  FUN_ram_02d12fe8(uVar14,uVar13);
  uVar3 = FUN_ram_02d14ba8();
  local_50[7] = uVar3;
  if ((int)uVar4 < 0) {
    uVar14 = FUN_ram_02d14c64(-iVar8);
    FUN_ram_02d136b8(uVar14,uVar12);
    local_50[1] = FUN_ram_02d14ba8();
    local_50[5] = 0;
  }
  else {
    local_50[1] = 100;
    uVar14 = FUN_ram_02d13f08(uVar12,0,0x40590000);
    FUN_ram_02d12fe8(uVar14,uVar13);
    local_50[5] = FUN_ram_02d14ba8();
  }
  if ((int)uVar3 < 0x100) {
    local_50[2] = 200;
    uVar12 = FUN_ram_02d13f08(uVar12,0,0x40690000);
    FUN_ram_02d12fe8(uVar12,uVar13);
    local_50[6] = FUN_ram_02d14ba8();
  }
  else {
    local_50[6] = 0xff;
    uVar13 = FUN_ram_02d14c64(0xff - iVar8);
    FUN_ram_02d136b8(uVar13,uVar12);
    local_50[2] = FUN_ram_02d14ba8();
  }
  iVar8 = 0;
  do {
    if (local_50[iVar8 + 4] < 0) {
      local_50[iVar8 + 4] = 0;
    }
    else if (0xff < local_50[iVar8 + 4]) {
      local_50[iVar8 + 4] = 0xff;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 4);
  iVar9 = 0;
  iVar8 = 0;
  do {
    iVar10 = iVar8 + 1;
    iVar7 = local_50[iVar9];
    iVar11 = local_50[iVar10];
    if (iVar11 == iVar7) {
      *(undefined2 *)((int)local_50 + iVar9 * 2 + -8) = 0x100;
    }
    else {
      uVar12 = FUN_ram_02d14c64(local_50[iVar8 + 5] - local_50[iVar9 + 4]);
      uVar13 = FUN_ram_02d14c64(iVar11 - iVar7);
      uVar12 = FUN_ram_02d136b8(uVar12,uVar13);
      FUN_ram_02e6c3c2(uVar12,8);
      uVar2 = FUN_ram_02d14c08();
      *(undefined2 *)((int)local_50 + iVar9 * 2 + -8) = uVar2;
    }
    iVar9 = iVar9 + 1;
    iVar8 = iVar10;
  } while (iVar10 != 3);
  iVar8 = *(int *)(unaff_gp + 0x85c) + param_1 * 0x80;
  *(uint *)(iVar8 + 0x51c) = *(uint *)(iVar8 + 0x51c) | 0xc0;
  *(uint *)(iVar8 + 0x520) = (local_50[2] & 0xffU) << 8 | local_50[1] & 0xffU;
  *(uint *)(iVar8 + 0x524) = (local_50[6] & 0xffU) << 8 | local_50[5] & 0xffU;
  *(uint *)(iVar8 + 0x528) = local_58 & 0x3ff;
  *(uint *)(iVar8 + 0x52c) = local_58 >> 0x10 & 0x3ff;
  *(uint *)(iVar8 + 0x530) = local_54 & 0x3ff;
  *(uint *)(iVar8 + 0x534) = (local_50[7] & 0xffU) << 8 | local_50[4] & 0xffU;
  *(uint *)(iVar8 + 0x51c) = *(uint *)(iVar8 + 0x51c) & 0xffffffcf;
  *(uint *)(iVar8 + 0x51c) = *(uint *)(iVar8 + 0x51c) | 1;
  FUN_ram_02e38a4a(param_1);
  return;
}
