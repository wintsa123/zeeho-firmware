// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1bb36、FUN_ram_02d10b6c、FUN_ram_02d1bb26、FUN_ram_02da3a1c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02da3a9c
// 地址：0x2da3a9c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da3a9c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  code *pcVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  int unaff_gp;
  char local_40 [16];

  iVar16 = unaff_gp + -0x1888;
  iVar17 = unaff_gp + -0x18bc;
  while (*(char *)(unaff_gp + -0x1960) == '\0') {
    FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x195c),0xffffffff);
    puVar15 = (undefined4 *)(unaff_gp + -0x1958);
    iVar14 = 0;
    puVar2 = puVar15;
    do {
      *(undefined4 *)(iVar16 + iVar14 * 4) = 0;
      *(undefined4 *)(iVar17 + iVar14 * 4) = 0;
      *(undefined4 *)(unaff_gp + -0x18f0 + iVar14 * 4) = 0;
      iVar14 = iVar14 + 1;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2 = puVar2 + 2;
      iVar18 = unaff_gp + -0x18f0;
    } while (iVar14 != 0xd);
    uVar1 = FUN_ram_02d1bb36();
    FUN_ram_02d10b6c(local_40,0,0xd);
    iVar14 = 0;
    iVar3 = 0;
    do {
      iVar20 = unaff_gp + 0x18d0c;
      if ((*(int *)(unaff_gp + 0x18d0c + iVar3 * 4) != 0) &&
         (*(int *)(unaff_gp + 0x18ba0 + iVar3 * 0x18) != 0)) {
        local_40[iVar3] = '\x01';
        iVar14 = iVar14 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0xd);
    iVar3 = 0;
    uVar22 = *(uint *)(unaff_gp + -0x1de30);
    uVar23 = *(uint *)(unaff_gp + -0x1de2c);
    for (; piVar10 = (int *)(unaff_gp + 0x18ba0), iVar14 != 0; iVar14 = iVar14 + -1) {
      iVar4 = 0;
      uVar13 = 0;
      uVar11 = 0;
      iVar7 = 0;
      do {
        if (local_40[iVar7] != '\0') {
          if (uVar11 == 0 && uVar13 == 0) {
            iVar4 = iVar7;
            uVar11 = piVar10[2];
            uVar13 = piVar10[3];
          }
          else {
            uVar8 = piVar10[3];
            if (((int)uVar8 < (int)uVar13) || ((uVar13 == uVar8 && ((uint)piVar10[2] < uVar11)))) {
              iVar4 = iVar7;
              uVar11 = piVar10[2];
              uVar13 = uVar8;
            }
          }
        }
        iVar7 = iVar7 + 1;
        piVar10 = piVar10 + 6;
      } while (iVar7 != 0xd);
      piVar10 = (int *)(unaff_gp + 0x18ba0 + iVar4 * 0x18);
      iVar7 = *piVar10;
      iVar19 = piVar10[4];
      uVar8 = *(uint *)(unaff_gp + 0x18cd8 + iVar4 * 4);
      local_40[iVar4] = '\0';
      if ((uVar8 & 0x180) == 0) {
        uVar13 = uVar23;
        uVar11 = uVar22;
      }
      if (iVar7 != 0) {
        uVar9 = *(undefined4 *)(iVar20 + iVar4 * 4);
        *(int *)(iVar16 + iVar3 * 4) = iVar7;
        *(undefined4 *)(iVar18 + iVar3 * 4) = uVar9;
        *(int *)(iVar17 + iVar3 * 4) = iVar19;
        puVar15[iVar3 * 2] = uVar11;
        (puVar15 + iVar3 * 2)[1] = uVar13;
        iVar3 = iVar3 + 1;
      }
      *(undefined4 *)(unaff_gp + 0x18cd8 + iVar4 * 4) = 0;
      *(undefined4 *)(iVar20 + iVar4 * 4) = 0;
    }
    iVar4 = unaff_gp + 0x18cd8;
    iVar14 = 0;
    iVar3 = 0;
    piVar5 = piVar10;
    do {
      if (*piVar5 != 0) {
        if (iVar3 != iVar14) {
          piVar21 = piVar10 + iVar14 * 6;
          *piVar21 = *piVar5;
          iVar19 = piVar5[3];
          piVar21[4] = piVar5[4];
          piVar21[1] = piVar5[1];
          iVar7 = piVar5[2];
          piVar21[3] = iVar19;
          piVar21[2] = iVar7;
          uVar9 = *(undefined4 *)(iVar4 + iVar3 * 4);
          *piVar5 = 0;
          *(undefined4 *)(iVar4 + iVar14 * 4) = uVar9;
          *(undefined4 *)(iVar4 + iVar3 * 4) = 0;
          *(undefined4 *)(iVar20 + iVar14 * 4) = *(undefined4 *)(iVar20 + iVar3 * 4);
          piVar5[4] = 0;
          *(undefined4 *)(iVar20 + iVar3 * 4) = 0;
          piVar5[1] = 0;
        }
        iVar14 = iVar14 + 1;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 6;
    } while (iVar3 != 0xd);
    FUN_ram_02d1bb26(uVar1);
    iVar14 = 0;
    do {
      pcVar6 = *(code **)(iVar16 + iVar14 * 4);
      if (pcVar6 != (code *)0x0) {
        pcVar12 = *(code **)(iVar17 + iVar14 * 4);
        if (pcVar12 == (code *)0x0) {
          (*pcVar6)(*(undefined4 *)(iVar18 + iVar14 * 4),pcVar6,*puVar15,puVar15[1]);
        }
        else {
          (*pcVar12)(pcVar6,*(undefined4 *)(iVar18 + iVar14 * 4),*puVar15,puVar15[1]);
        }
      }
      iVar14 = iVar14 + 1;
      puVar15 = puVar15 + 2;
    } while (iVar14 != 0xd);
  }
  uVar1 = FUN_ram_02d1bb36();
  FUN_ram_02da3a1c();
  FUN_ram_02d1bb26(uVar1);
  if (*(int *)(unaff_gp + -0x195c) != 0) {
    FUN_ram_02d1ad52();
    *(undefined4 *)(unaff_gp + -0x195c) = 0;
  }
  *(undefined1 *)(unaff_gp + -0x1960) = 0;
  FUN_ram_02d1a134();
  return;
}
