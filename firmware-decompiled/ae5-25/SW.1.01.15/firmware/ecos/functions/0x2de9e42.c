// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d1b5be、FUN_ram_02de9d50、FUN_ram_02de9e02、FUN_ram_02de9dcc，使用字符串 "Error,invalid codec param,width:%d,height:%d "，并访问全局量 DAT_ram_02ea7738，根据条件分支处理。
// 名称：FUN_ram_02de9e42
// 地址：0x2de9e42
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de9e42(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 extraout_a1;
  undefined4 extraout_a1_00;
  uint *puVar9;
  undefined4 extraout_a1_01;
  int extraout_a1_02;
  undefined4 extraout_a1_03;
  int iVar10;
  short sVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int unaff_gp;
  undefined8 uVar20;

  iVar2 = param_1 + *(int *)(param_1 + 0x9f0) * 4;
  iVar15 = *(int *)(iVar2 + 0x278);
  iVar2 = *(int *)(iVar2 + 0x280) + -9;
  pbVar3 = (byte *)FUN_ram_02d1b476(iVar2);
  if (pbVar3 == (byte *)0x0) {
    return 0x1a;
  }
  pbVar8 = (byte *)(iVar15 + 9);
  sVar11 = -1;
  pbVar14 = pbVar8 + iVar2;
  pbVar13 = pbVar3;
  while (pbVar8 < pbVar14) {
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    if ((bVar1 == 3) && (sVar11 == 0)) {
      sVar11 = 3;
    }
    else {
      sVar11 = (ushort)bVar1 + sVar11 * 0x100;
      *pbVar13 = bVar1;
      pbVar13 = pbVar13 + 1;
    }
  }
  puVar4 = (undefined4 *)FUN_ram_02d1b476(0x20);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_ram_02d1b5be(pbVar3);
    return 0x1a;
  }
  puVar4[2] = iVar2;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  *puVar4 = pbVar3;
  uVar20 = FUN_ram_02de9d50(puVar4,0,8,0);
  iVar2 = (int)uVar20;
  FUN_ram_02de9e02(puVar4,(int)((ulonglong)uVar20 >> 0x20),0x10,0);
  FUN_ram_02de9dcc(puVar4);
  if (((((iVar2 == 100) || (iVar2 == 0x6e)) || (iVar2 == 0x7a)) ||
      ((iVar2 == 0xf4 || (iVar2 == 0x2c)))) || ((iVar2 == 0x53 || (iVar15 = 1, iVar2 == 0x56)))) {
    uVar20 = FUN_ram_02de9dcc(puVar4);
    iVar15 = (int)uVar20;
    if (iVar15 == 3) {
      FUN_ram_02de9e02(puVar4,(int)((ulonglong)uVar20 >> 0x20),1,0);
    }
    FUN_ram_02de9dcc(puVar4);
    FUN_ram_02de9dcc(puVar4);
    FUN_ram_02de9e02(puVar4,extraout_a1,1,0);
    uVar20 = FUN_ram_02de9d50(puVar4,extraout_a1_00,1,0);
    puVar9 = (uint *)((ulonglong)uVar20 >> 0x20);
    if ((int)uVar20 != 0) {
      uVar17 = 0;
      do {
        uVar20 = FUN_ram_02de9d50(puVar4,puVar9,1,0);
        puVar9 = (uint *)((ulonglong)uVar20 >> 0x20);
        if ((int)uVar20 != 0) {
          iVar2 = unaff_gp + 0x2fc;
          iVar5 = unaff_gp + 0x514 + uVar17 * 0x40;
          if (uVar17 < 6) {
            iVar16 = 0x10;
          }
          else {
            iVar16 = 0x40;
            iVar5 = unaff_gp + 0x314 + (uVar17 + 0xfffffa) * 0x100;
            iVar2 = unaff_gp + 0x2dc;
          }
          puVar9 = (uint *)(iVar2 + uVar17 * 4);
          iVar18 = 8;
          iVar2 = 8;
          iVar19 = 0;
          do {
            if (iVar16 == 0x10) {
              bVar1 = (&DAT_ram_02ea7738)[iVar19];
            }
            else {
              bVar1 = (&DAT_ram_02ea76f8)[iVar19];
            }
            if (iVar18 != 0) {
              iVar18 = FUN_ram_02de9dcc(puVar4);
              iVar18 = (iVar18 + iVar2 + 0x100) % 0x100;
              uVar12 = 0;
              if (bVar1 == 0) {
                uVar12 = (uint)(iVar18 == 0);
              }
              *puVar9 = uVar12;
            }
            if (iVar18 != 0) {
              iVar2 = iVar18;
            }
            iVar19 = iVar19 + 1;
            *(int *)(iVar5 + (uint)bVar1 * 4) = iVar2;
          } while (iVar19 != iVar16);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 != 8);
    }
  }
  FUN_ram_02de9dcc(puVar4);
  uVar20 = FUN_ram_02de9dcc(puVar4);
  if ((int)uVar20 == 0) {
    FUN_ram_02de9dcc(puVar4);
  }
  else if ((int)uVar20 == 1) {
    FUN_ram_02de9d50(puVar4,(int)((ulonglong)uVar20 >> 0x20),1,0);
    FUN_ram_02de9dcc(puVar4);
    FUN_ram_02de9dcc(puVar4);
    iVar2 = FUN_ram_02de9dcc(puVar4);
    for (iVar5 = 0; iVar5 != iVar2; iVar5 = iVar5 + 1) {
      FUN_ram_02de9dcc(puVar4);
    }
  }
  FUN_ram_02de9dcc(puVar4);
  FUN_ram_02de9d50(puVar4,extraout_a1_01,1,0);
  iVar2 = FUN_ram_02de9dcc(puVar4);
  uVar20 = FUN_ram_02de9dcc(puVar4);
  iVar5 = FUN_ram_02de9d50(puVar4,(int)((ulonglong)uVar20 >> 0x20),1,0);
  iVar19 = 2 - iVar5;
  iVar2 = iVar2 + 1;
  iVar18 = iVar2 * 0x10;
  iVar16 = iVar19 * ((int)uVar20 + 1) * 0x10;
  if (iVar5 == 0) {
    FUN_ram_02de9d50(puVar4,iVar2,1,0);
    iVar2 = extraout_a1_02;
  }
  FUN_ram_02de9d50(puVar4,iVar2,1,0);
  iVar2 = FUN_ram_02de9d50(puVar4,extraout_a1_03,1,0);
  if (iVar2 == 0) goto LAB_ram_02dea0f2;
  iVar2 = FUN_ram_02de9dcc(puVar4);
  iVar5 = FUN_ram_02de9dcc(puVar4);
  iVar6 = FUN_ram_02de9dcc(puVar4);
  iVar7 = FUN_ram_02de9dcc(puVar4);
  iVar10 = 1;
  if (iVar15 != 0) {
    if (iVar15 == 3) {
      iVar10 = 1;
LAB_ram_02dea0d4:
      iVar15 = 1;
    }
    else {
      iVar10 = 2;
      if (iVar15 != 1) goto LAB_ram_02dea0d4;
      iVar15 = 2;
    }
    iVar19 = iVar19 * iVar15;
  }
  iVar18 = iVar18 - iVar10 * (iVar5 + iVar2);
  iVar16 = iVar16 - iVar19 * (iVar7 + iVar6);
LAB_ram_02dea0f2:
  FUN_ram_02d1b5be(puVar4);
  FUN_ram_02d1b5be(pbVar3);
  if ((iVar18 == 0) || (iVar16 == 0)) {
    FUN_ram_02e6869e("Error,invalid codec param,width:%d,height:%d\n",iVar18,iVar16);
    return 0x1a;
  }
  iVar2 = *(int *)(param_1 + 0x990);
  *(int *)(iVar2 + 0x28) = iVar18;
  *(int *)(iVar2 + 0x2c) = iVar16;
  return 1;
}
