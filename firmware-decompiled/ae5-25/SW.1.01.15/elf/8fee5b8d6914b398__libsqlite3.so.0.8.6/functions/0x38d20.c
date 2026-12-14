// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0002ceb4、FUN_0002cf84、FUN_00038ac0、FUN_000207bc，操作全局量 DAT_0009a104、DAT_0009a10c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038d20
// 地址：0x38d20
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00038d20(int *param_1,undefined4 param_2,int param_3,int param_4,int *param_5,int *param_6,
                 int param_7,int param_8,int param_9)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined1 *puVar14;
  int *piVar15;
  int local_34;

  piVar12 = (int *)param_1[2];
  if (piVar12 == (int *)0x0) {
    piVar12 = (int *)FUN_0002cfcc();
  }
  iVar7 = param_1[10] + -1;
  uVar1 = FUN_0002ceb4(piVar12[3]);
  if (param_8 == -1) {
    FUN_0002cf84(piVar12,0x41,(char)param_5[6],uVar1,0);
  }
  iVar13 = param_5[5];
  if (0 < iVar13) {
    iVar9 = 0;
    piVar8 = param_6 + -1;
    do {
      piVar8 = piVar8 + 1;
      FUN_0002cf84(piVar12,0x22,*piVar8 + param_7 + 1,uVar1,0);
      iVar13 = param_5[5];
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar13);
  }
  if (param_9 == 0) {
    if (param_4 == 0) {
      if (*(char *)((int)param_1 + 0x13) == '\0') {
        iVar13 = param_1[0xb] + 1;
        param_1[0xb] = iVar13;
      }
      else {
        bVar6 = *(char *)((int)param_1 + 0x13) - 1;
        *(byte *)((int)param_1 + 0x13) = bVar6;
        iVar13 = param_1[bVar6 + 0x58];
      }
      FUN_0002cf84(piVar12,0x55,*param_6 + 1 + param_7,iVar13,0);
      iVar9 = FUN_0002cf84(piVar12,0x11,iVar13,0,0);
      if (*param_5 == param_3 && param_8 == 1) {
        FUN_0002cf84(piVar12,0x25,param_7,uVar1,iVar13);
        if (0 < piVar12[0x22]) {
          *(undefined1 *)(piVar12[0x22] * 0x14 + piVar12[0x16] + -0x11) = 0x90;
        }
      }
      FUN_00038ac0(param_1,iVar7,param_2,param_3,0x68);
      FUN_0002cf84(piVar12,0x21,iVar7,0,iVar13);
      FUN_0002cf84(piVar12,0xd,0,uVar1,0);
      iVar11 = piVar12[0x22];
      iVar10 = iVar11 + -2;
      if (iVar10 < 0) {
        iVar10 = iVar11 + -1;
      }
      if (*(char *)(*piVar12 + 0x45) == '\0') {
        iVar4 = piVar12[0x16];
        if (iVar9 < 0) {
          iVar9 = iVar11 + -1;
        }
        *(int *)(iVar10 * 0x14 + iVar4 + 8) = iVar11;
        puVar14 = (undefined1 *)(iVar9 * 0x14 + iVar4);
      }
      else {
        puVar14 = &DAT_0009a104;
        DAT_0009a10c = iVar11;
      }
      *(int *)(puVar14 + 8) = iVar11;
      if (iVar13 != 0) {
        FUN_000207bc(param_1,iVar13);
      }
    }
    else {
      iVar9 = FUN_000207f8(param_1,iVar13);
      if (*(char *)((int)param_1 + 0x13) == '\0') {
        local_34 = param_1[0xb] + 1;
        param_1[0xb] = local_34;
      }
      else {
        bVar6 = *(char *)((int)param_1 + 0x13) - 1;
        *(byte *)((int)param_1 + 0x13) = bVar6;
        local_34 = param_1[bVar6 + 0x58];
      }
      FUN_0002cf84(piVar12,0x68,iVar7,*(undefined4 *)(param_4 + 0x2c),param_2);
      FUN_00038aa4(param_1,param_4);
      if (iVar13 < 1) {
        if (*param_5 == param_3 && param_8 == 1) goto LAB_00038ffc;
      }
      else {
        iVar10 = iVar9;
        piVar8 = param_6;
        do {
          piVar15 = piVar8 + 1;
          FUN_0002cf84(piVar12,0x54,*piVar8 + 1 + param_7,iVar10,0);
          iVar10 = iVar10 + 1;
          piVar8 = piVar15;
        } while (param_6 + iVar13 != piVar15);
        if (*param_5 == param_3 && param_8 == 1) {
          iVar10 = piVar12[0x22];
          iVar11 = 0;
          piVar8 = param_6;
          do {
            piVar15 = piVar8 + 1;
            iVar5 = (int)*(short *)(*(int *)(param_4 + 4) + iVar11);
            iVar11 = iVar11 + 2;
            iVar4 = iVar5 + 1 + param_7;
            if (*(short *)(param_3 + 0x20) == iVar5) {
              iVar4 = param_7;
            }
            FUN_0002cf84(piVar12,0x24,*piVar8 + 1 + param_7,iVar10 + iVar13 + 1,iVar4);
            if (0 < piVar12[0x22]) {
              *(undefined1 *)(piVar12[0x22] * 0x14 + piVar12[0x16] + -0x11) = 0x10;
            }
            piVar8 = piVar15;
          } while (param_6 + iVar13 != piVar15);
LAB_00038ffc:
          FUN_0002cf84(piVar12,0xd,0,uVar1,0);
        }
      }
      uVar2 = FUN_0001dcb4(*param_1,param_4);
      uVar3 = FUN_0002cf84(piVar12,99,iVar9,iVar13,local_34);
      FUN_000274a4(piVar12,uVar3,uVar2,iVar13);
      FUN_0002d008(piVar12,0x1f,iVar7,uVar1,local_34,0);
      if (local_34 != 0) {
        FUN_000207bc(param_1,local_34);
      }
      FUN_00020834(param_1,iVar9,iVar13);
    }
  }
  iVar13 = param_5[6];
  if ((char)iVar13 == '\0') {
    if (*(int *)(*param_1 + 0x18) << 6 < 0) {
      if (param_8 == 1) {
        piVar8 = (int *)param_1[0x1f];
        if ((int *)param_1[0x1f] == (int *)0x0) {
          piVar8 = param_1;
        }
LAB_00038e8e:
        *(undefined1 *)((int)piVar8 + 0x15) = 1;
      }
    }
    else {
      piVar8 = (int *)param_1[0x1f];
      if ((piVar8 == (int *)0x0) && (piVar8 = param_1, (char)param_1[5] == '\0')) {
        FUN_0002d088(param_1,0x313,2,0,0xfffffffe,4);
        goto LAB_00038ea0;
      }
      if (param_8 == 1) goto LAB_00038e8e;
    }
  }
  FUN_0002cf84(piVar12,0x90,(char)iVar13,param_8,0);
LAB_00038ea0:
  if (*(int *)(piVar12[3] + 0x4c) != 0) {
    *(int *)(*(int *)(piVar12[3] + 0x4c) + ~uVar1 * 4) = piVar12[0x22];
  }
  FUN_0002cf84(piVar12,0x6f,iVar7);
  return;
}
