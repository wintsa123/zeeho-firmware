// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d89cc6、FUN_ram_02d7e1f8，操作全局量 LAB_ram_02d88480、LAB_ram_02d89ea8，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d89cfa
// 地址：0x2d89cfa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d89cfa(int *param_1)

{
  byte bVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int unaff_gp;

  iVar9 = param_1[3];
  iVar5 = param_1[1];
  iVar8 = *(int *)(iVar9 + 0x174);
  iVar14 = param_1[2];
  uVar4 = 0;
  uVar2 = (uint)*(short *)(iVar8 + 0x10);
  pbVar7 = (byte *)(iVar8 + 0x38);
  for (uVar6 = uVar2; uVar6 != 0; uVar6 = uVar6 - 1) {
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    uVar4 = (uint)bVar1 | uVar4 << 8;
  }
  do {
    if (3 < uVar2) {
      if ((0x7fe < uVar4 >> 0x15) && (((uVar4 ^ 0x8fc00) & 0x1efc00) != 0)) {
        uVar6 = uVar4 >> 10 & 3;
        *(undefined2 *)(iVar8 + 0x10) = 0;
        if (uVar6 == 0) {
          uVar2 = 0xac44;
        }
        else if (uVar6 == 1) {
          uVar2 = 48000;
        }
        else {
          uVar2 = 0;
          if (uVar6 == 2) {
            uVar2 = 32000;
          }
        }
        uVar6 = uVar4 >> 0x13 & 3;
        if (uVar6 == 0) {
          uVar2 = uVar2 >> 2;
        }
        else if (uVar6 == 2) {
          uVar2 = uVar2 >> 1;
        }
        if (uVar2 == 8000) {
          iVar5 = 0;
        }
        else if (uVar2 == 16000) {
          iVar5 = 1;
        }
        else if (uVar2 == 0x5622) {
          iVar5 = 2;
        }
        else if (uVar2 == 24000) {
          iVar5 = 3;
        }
        else if (uVar2 == 32000) {
          iVar5 = 4;
        }
        else if (uVar2 == 0xac44) {
          iVar5 = 5;
        }
        else if (uVar2 == 48000) {
          iVar5 = 6;
        }
        else {
          iVar5 = 0xd;
        }
        iVar14 = iVar9 + -0xd8 + (*(byte *)(iVar8 + 8) & 7) * 4;
        *(uint *)(iVar14 + 0x110) =
             *(uint *)(iVar14 + 0x110) & 0xffff0000 | (uint)*(byte *)(iVar8 + 8) | 0x80000000 |
             iVar5 << 8;
        iVar5 = FUN_ram_02d89cc6();
        if (iVar5 == 1) {
          *(undefined1 **)(iVar9 + 8) = &LAB_ram_02d88480;
          return 1;
        }
        if (iVar5 != 2) {
          return 1;
        }
        iVar12 = param_1[2];
        param_1[2] = 3;
        iVar14 = *(int *)(iVar9 + 0x164);
        iVar5 = 0;
        iVar10 = param_1[1];
        iVar13 = *param_1;
        param_1[1] = 0;
        *param_1 = iVar8 + 0x38;
        iVar11 = param_1[5];
        if (iVar14 != 0) goto LAB_ram_02d89ea8;
        if (iVar11 == 0) {
          iVar5 = 0;
        }
        else {
          if (*(char *)(iVar8 + 0x98) == '\0') break;
          iVar5 = 0;
        }
        goto LAB_ram_02d89ea8;
      }
      uVar2 = 3;
    }
    if (iVar14 <= iVar5) {
      *(short *)(iVar8 + 0x10) = (short)uVar2;
      iVar8 = *(int *)(unaff_gp + -0x1e1b0);
      while (uVar2 != 0) {
        uVar2 = uVar2 - 1;
        *(char *)(iVar8 + 0x3a + uVar2) = (char)uVar4;
        uVar4 = uVar4 >> 8;
      }
      param_1[1] = iVar5;
      return 0;
    }
    uVar2 = uVar2 + 1;
    uVar4 = (uint)*(byte *)(*param_1 + iVar5) | uVar4 << 8;
    iVar5 = iVar5 + 1;
    *(int *)(iVar8 + 0x18) = *(int *)(iVar8 + 0x18) + -1;
  } while( true );
  while (pcVar3 = *(code **)(iVar11 + 8), iVar5 = (*pcVar3)(param_1,pcVar3), iVar5 == 1) {
    iVar5 = FUN_ram_02d7e1f8(1,param_1[3]);
    if (iVar5 != 0) {
      iVar5 = 2;
      break;
    }
  }
LAB_ram_02d89ea8:
  *param_1 = iVar13;
  param_1[1] = iVar10;
  param_1[2] = iVar12;
  if (iVar5 == 2) {
    return 2;
  }
  *(code **)(iVar9 + 8) = FUN_ram_02d8a9f0;
  return 1;
}
