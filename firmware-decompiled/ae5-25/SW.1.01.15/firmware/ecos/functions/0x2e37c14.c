// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d14c64、FUN_ram_02d13f08、FUN_ram_02d136b8、FUN_ram_02d12fe8、FUN_ram_02d14ba8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e37c14
// 地址：0x2e37c14
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e37c14(uint *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int unaff_gp;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint local_60;
  uint local_5c;
  uint local_58 [10];

  local_58[0] = 0;
  local_58[1] = 0x32;
  local_58[2] = 100;
  local_58[3] = 200;
  local_58[4] = 0xff;
  local_58[5] = 0;
  local_58[6] = 0x32;
  local_58[7] = 100;
  local_58[8] = 200;
  local_58[9] = 0xff;
  local_60 = 0x1000100;
  local_5c = 0x1000100;
  if (*param_1 < 3) {
    *(char *)(unaff_gp + 0x20134 + *param_1 * 0xc + 0x2de) = (char)param_1[2];
    *(char *)(unaff_gp + 0x20134 + *param_1 * 0xc + 0x2dd) = (char)param_1[3];
    uVar3 = param_1[2];
    if (0x18 < uVar3) {
      uVar3 = 0x18;
    }
    uVar9 = param_1[3];
    if (0x18 < uVar9) {
      uVar9 = 0x18;
    }
    if ((int)uVar3 < 0xd) {
      uVar13 = FUN_ram_02d14c64();
      uVar13 = FUN_ram_02d13f08(uVar13,0,0x40490000);
      uVar13 = FUN_ram_02d136b8(uVar13,0,0x40280000);
      FUN_ram_02d12fe8(uVar13,0,0xc0490000);
    }
    else {
      uVar13 = FUN_ram_02d14c64(uVar3 - 0xc);
      uVar13 = FUN_ram_02d13f08(uVar13,0,0x40490000);
      FUN_ram_02d136b8(uVar13,0,0x40280000);
    }
    uVar4 = FUN_ram_02d14ba8();
    if ((int)uVar9 < 0xd) {
      uVar13 = FUN_ram_02d14c64(uVar9);
      uVar13 = FUN_ram_02d13f08(uVar13,0x9999999a,0x3fd99999);
      uVar13 = FUN_ram_02d136b8(uVar13,0,0x40280000);
      uVar7 = 0x33333333;
      uVar8 = 0x3fe33333;
    }
    else {
      uVar13 = FUN_ram_02d14c64(uVar9 - 0xc);
      uVar13 = FUN_ram_02d13f08(uVar13,0x99999998,0x3fd99999);
      uVar13 = FUN_ram_02d136b8(uVar13,0,0x40280000);
      uVar7 = 0;
      uVar8 = 0x3ff00000;
    }
    uVar13 = FUN_ram_02d12fe8(uVar13,uVar7,uVar8);
    uVar14 = FUN_ram_02d14c64(uVar4);
    uVar15 = FUN_ram_02d13f08(uVar13,0,0x405fc000);
    uVar15 = FUN_ram_02d1445c(0,0x405fc000,uVar15);
    FUN_ram_02d12fe8(uVar14,uVar15);
    iVar5 = FUN_ram_02d14ba8();
    uVar3 = local_58[0];
    uVar14 = FUN_ram_02d14c64();
    uVar15 = FUN_ram_02d14c64(uVar3);
    uVar15 = FUN_ram_02d13f08(uVar13,uVar15);
    FUN_ram_02d12fe8(uVar15,uVar14);
    uVar9 = FUN_ram_02d14ba8();
    local_58[5] = uVar9;
    uVar15 = FUN_ram_02d14c64(local_58[4]);
    uVar15 = FUN_ram_02d13f08(uVar13,uVar15);
    FUN_ram_02d12fe8(uVar15,uVar14);
    iVar6 = FUN_ram_02d14ba8();
    local_58[9] = iVar6;
    if ((int)uVar9 < 1) {
      if (uVar9 == 0) {
        local_58[1] = 0x32;
        uVar15 = FUN_ram_02d13f08(uVar13,0,0x40490000);
        FUN_ram_02d12fe8(uVar15,uVar14);
        local_58[6] = FUN_ram_02d14ba8();
      }
      else {
        uVar15 = FUN_ram_02d14c64(-iVar5);
        FUN_ram_02d136b8(uVar15,uVar13);
        local_58[1] = FUN_ram_02d14ba8();
        local_58[6] = 0;
      }
    }
    else {
      local_58[1] = uVar3;
      local_58[6] = uVar9;
    }
    if (iVar6 < 0x100) {
      local_58[3] = 200;
      uVar15 = FUN_ram_02d13f08(uVar13,0,0x40690000);
      FUN_ram_02d12fe8(uVar15,uVar14);
      local_58[8] = FUN_ram_02d14ba8();
    }
    else {
      local_58[8] = 0xff;
      uVar15 = FUN_ram_02d14c64(0xff - iVar5);
      FUN_ram_02d136b8(uVar15,uVar13);
      local_58[3] = FUN_ram_02d14ba8();
    }
    uVar1 = local_58[3];
    uVar9 = local_58[1];
    uVar3 = (int)(local_58[3] + local_58[1]) / 2;
    local_58[2] = uVar3;
    uVar15 = FUN_ram_02d14c64(uVar3);
    uVar13 = FUN_ram_02d13f08(uVar13,uVar15);
    FUN_ram_02d12fe8(uVar13,uVar14);
    local_58[7] = FUN_ram_02d14ba8();
    iVar5 = 0;
    do {
      if ((int)local_58[iVar5 + 5] < 0) {
        local_58[iVar5 + 5] = 0;
      }
      else if (0xff < (int)local_58[iVar5 + 5]) {
        local_58[iVar5 + 5] = 0xff;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 5);
    iVar6 = 0;
    iVar5 = 0;
    do {
      iVar10 = iVar5 + 1;
      uVar11 = local_58[iVar6];
      uVar12 = local_58[iVar10];
      if (uVar12 == uVar11) {
        *(undefined2 *)((int)local_58 + iVar6 * 2 + -8) = 0x100;
      }
      else {
        uVar13 = FUN_ram_02d14c64(local_58[iVar5 + 6] - local_58[iVar6 + 5]);
        uVar14 = FUN_ram_02d14c64(uVar12 - uVar11);
        uVar13 = FUN_ram_02d136b8(uVar13,uVar14);
        FUN_ram_02e6c3c2(uVar13,8);
        uVar2 = FUN_ram_02d14c08();
        *(undefined2 *)((int)local_58 + iVar6 * 2 + -8) = uVar2;
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar10;
    } while (iVar10 != 4);
    FUN_ram_02e3813e(*param_1);
    iVar5 = *(int *)(unaff_gp + 0x800) + *param_1 * 0x80;
    *(uint *)(iVar5 + 0x40) = *(uint *)(iVar5 + 0x40) & 0xfffffffd | (param_1[1] & 1) << 1;
    *(uint *)(iVar5 + 0x44) = (local_58[6] & 0xff) << 8 | uVar9 & 0xff;
    *(uint *)(iVar5 + 0x48) = uVar3 & 0xff | (local_58[7] & 0xff) << 8;
    *(uint *)(iVar5 + 0x4c) = (local_58[8] & 0xff) << 8 | uVar1 & 0xff;
    *(uint *)(iVar5 + 0x50) = local_60 & 0x7ff;
    *(uint *)(iVar5 + 0x54) = local_60 >> 0x10 & 0x7ff;
    *(uint *)(iVar5 + 0x58) = local_5c & 0x7ff;
    *(uint *)(iVar5 + 0x5c) = local_5c >> 0x10 & 0x7ff;
    FUN_ram_02e38198();
  }
  return;
}
