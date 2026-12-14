// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d8a4ba、FUN_ram_02d7e336、FUN_ram_02d8967e、FUN_ram_02dbff08，使用字符串 "NULL VidPar "，并访问全局量 LAB_ram_02d8ab34，根据条件分支处理。
// 名称：FUN_ram_02d8a9f0
// 地址：0x2d8a9f0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d8a9f0(int param_1)

{
  byte bVar1;
  char *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int unaff_gp;

  iVar8 = *(int *)(param_1 + 0xc);
  iVar11 = *(int *)(param_1 + 4);
  iVar9 = *(int *)(iVar8 + 0x174);
  iVar10 = *(int *)(param_1 + 8);
  iVar7 = *(int *)(param_1 + 0x10);
  bVar1 = *(byte *)(iVar9 + 0xc);
  iVar13 = *(int *)(iVar8 + 0x164);
  uVar5 = iVar10 - iVar11;
  if ((char)bVar1 < '\0') {
    *(byte *)(iVar9 + 0xc) = bVar1 & 0x7f;
  }
  uVar12 = *(uint *)(iVar9 + 0x18);
  if (-1 < (int)uVar12) {
    if ((uVar12 != 0) && (uVar12 < uVar5)) {
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 4) + uVar12;
    }
    if (*(char *)(iVar9 + 0x99) == *(char *)(iVar9 + 8)) {
      if ((*(uint *)(iVar8 + -0x8c) >> 1 & 1) == 0) {
        *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 0x24);
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
        return 0;
      }
      if (iVar7 == 0) {
        pcVar2 = "NULL VidPar\n";
LAB_ram_02d8ab34:
        FUN_ram_02e6869e(pcVar2);
        *(int *)(param_1 + 8) = iVar10;
        pcVar3 = (code *)&LAB_ram_02d88480;
        goto LAB_ram_02d8ac8e;
      }
      FUN_ram_02d8a4ba(param_1);
      if (param_1 == 0) {
        bVar1 = *(byte *)(unaff_gp + -0x1e360);
      }
      else {
        bVar1 = *(byte *)(param_1 + 0x3d);
      }
      if ((bVar1 >> 3 & 1) != 0) {
        if (uVar12 != 0) {
          uVar5 = uVar12;
        }
        FUN_ram_02d7e336(*(undefined4 *)(param_1 + 0x1c),uVar5,1);
      }
      iVar6 = 0;
      do {
        iVar13 = FUN_ram_02d8967e();
        if ((iVar13 != 0) && (iVar13 = FUN_ram_02dbff08(), iVar13 != 0)) {
          FUN_ram_02e6869e("DSI not exist\n");
          goto LAB_ram_02d8abfe;
        }
        iVar13 = FUN_ram_02d8a2b8(param_1);
        if (iVar13 != 0) break;
        iVar13 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
        if (iVar13 != 0) goto LAB_ram_02d8ac9a;
        if (*(int *)(unaff_gp + -0x1defc) == 0x802) {
          FUN_ram_02e6869e("[VID]I:%x|",*(undefined4 *)(iVar7 + 8));
        }
        iVar6 = (**(code **)(iVar7 + 8))(param_1,*(code **)(iVar7 + 8));
        if (*(int *)(unaff_gp + -0x1defc) == 0x802) {
          FUN_ram_02e6869e("O:%x\n",iVar6);
        }
      } while (iVar6 == 1);
LAB_ram_02d8abfc:
      if (iVar6 == 0) {
LAB_ram_02d8abfe:
        iVar6 = 0;
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
      }
    }
    else {
      if (*(char *)(iVar9 + 8) == -6) {
        if (iVar7 == 0) {
          pcVar2 = "NULL VidParI\n";
          goto LAB_ram_02d8ab34;
        }
        FUN_ram_02d8a4ba(param_1);
        do {
          iVar13 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
          if (iVar13 != 0) goto LAB_ram_02d8ac9a;
          iVar6 = (**(code **)(iVar7 + 8))(param_1,*(code **)(iVar7 + 8));
        } while (iVar6 == 1);
        goto LAB_ram_02d8abfc;
      }
      iVar7 = *(int *)(param_1 + 0x14);
      if (iVar13 == 0) {
        iVar6 = FUN_ram_02d8a5a4(param_1,(char)bVar1 < '\0');
        if (iVar6 < 0) {
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
          return 0;
        }
        iVar6 = FUN_ram_02d7e3a0(*(undefined4 *)(param_1 + 0x20));
        if (iVar6 == 0) {
          uVar4 = FUN_ram_02d8a9b8(uVar12);
          if (*(int *)(param_1 + 0x20) != 0) {
            FUN_ram_02d7e336(*(int *)(param_1 + 0x20),uVar12,uVar4);
          }
        }
      }
      while (iVar6 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc)), iVar6 == 0) {
        if ((iVar13 != 0) || (iVar7 == 0)) goto LAB_ram_02d8abfe;
        if (*(int *)(unaff_gp + -0x1defc) == 0x801) {
          FUN_ram_02e6869e("[AUD]I:%x|",*(undefined4 *)(iVar7 + 8));
        }
        iVar6 = (**(code **)(iVar7 + 8))(param_1,*(code **)(iVar7 + 8));
        if (*(int *)(unaff_gp + -0x1defc) == 0x801) {
          FUN_ram_02e6869e("o:%x\n",iVar6);
        }
        if (iVar6 != 1) goto LAB_ram_02d8abfc;
      }
LAB_ram_02d8ac9a:
      iVar6 = 2;
    }
    if (param_1 == 0) {
      bVar1 = *(byte *)(unaff_gp + -0x1e360);
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x3d);
    }
    if (((bVar1 >> 3 & 1) == 0) || (*(int *)(iVar9 + 0x18) != 0)) {
      *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) - (*(int *)(param_1 + 4) - iVar11);
    }
    if (iVar6 == 4) {
      *(undefined4 *)(iVar9 + 0x14) = 2;
      *(undefined1 *)(iVar9 + 9) = 1;
      iVar6 = 1;
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 0x24);
    }
    else if (iVar6 == 2) {
      *(int *)(param_1 + 8) = iVar10;
      *(undefined1 **)(iVar8 + 8) = &LAB_ram_02d88480;
      return 2;
    }
    *(int *)(param_1 + 8) = iVar10;
    if (param_1 == 0) {
      bVar1 = *(byte *)(unaff_gp + -0x1e360);
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x3d);
    }
    if (((((bVar1 >> 3 & 1) != 0) && (*(char *)(iVar9 + 8) == *(char *)(iVar9 + 0x99))) &&
        (*(short *)(iVar9 + 0x92) == 0)) || (0 < *(int *)(iVar9 + 0x18))) {
      return iVar6;
    }
  }
  pcVar3 = FUN_ram_02d8a2e6;
LAB_ram_02d8ac8e:
  *(code **)(iVar8 + 8) = pcVar3;
  return 1;
}
