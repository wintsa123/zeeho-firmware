// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、sqlite3_strlike、FUN_00020c88、FUN_000356fc、FUN_0002ce20，使用字符串 "sqlite_%"，并访问全局量 DAT_0009a104，根据条件分支处理。
// 名称：FUN_000390c8
// 地址：0x390c8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000390c8(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int local_64;
  int local_5c;
  int local_58;
  undefined1 *local_30;

  iVar14 = param_5 + 7;
  iVar7 = *param_1;
  piVar22 = (int *)param_1[2];
  iVar1 = param_1[0xb];
  if (param_1[0xb] < iVar14) {
    iVar1 = iVar14;
  }
  param_1[0xb] = iVar1;
  if (piVar22 == (int *)0x0) {
    piVar22 = (int *)FUN_0002cfcc();
  }
  if (((piVar22 != (int *)0x0 && param_2 != (undefined4 *)0x0) && (param_2[7] != 0)) &&
     (iVar1 = sqlite3_strlike("sqlite_%",*param_2), iVar1 != 0)) {
    if (param_2[0x10] == 0) {
      iVar1 = -16000000;
      local_58 = -1000000;
    }
    else {
      local_58 = FUN_00020c88(iVar7);
      iVar1 = local_58 << 4;
    }
    iVar1 = FUN_000356fc(param_1,0x1c,*param_2,0,*(undefined4 *)(*(int *)(iVar7 + 0x10) + iVar1));
    if (iVar1 == 0) {
      iVar16 = param_5 + 4;
      iVar12 = param_5 + 3;
      FUN_0002ce20(param_1,local_58,param_2[7],0,*param_2);
      iVar1 = param_1[10];
      if (param_1[10] < param_6 + 2) {
        iVar1 = param_6 + 2;
      }
      param_1[10] = iVar1;
      FUN_00038ac0(param_1,param_6,local_58,param_2,0x68);
      FUN_0002d02c(piVar22,iVar16,*param_2);
      puVar18 = (undefined4 *)param_2[2];
      iVar1 = param_5 + 6;
      iVar19 = param_6 + 1;
      if (puVar18 == (undefined4 *)0x0) {
        bVar5 = true;
      }
      else {
        iVar8 = param_5 + 1;
        iVar20 = param_5 + 2;
        local_30 = &DAT_0009a104;
        bVar5 = true;
        do {
          if (param_3 == puVar18 || param_3 == (undefined4 *)0x0) {
            if (puVar18[9] == 0) {
              bVar5 = false;
            }
            if (((*(byte *)((int)param_2 + 0x2a) & 0x20) == 0) ||
               ((*(byte *)((int)puVar18 + 0x37) & 3) != 2)) {
              uVar15 = (uint)*(ushort *)(puVar18 + 0xd);
              uVar6 = *puVar18;
              if ((int)((uint)*(byte *)((int)puVar18 + 0x37) << 0x1c) < 0) {
                iVar17 = *(ushort *)((int)puVar18 + 0x32) - 1;
              }
              else {
                iVar17 = uVar15 - 1;
              }
            }
            else {
              uVar15 = (uint)*(ushort *)((int)puVar18 + 0x32);
              uVar6 = *param_2;
              iVar17 = uVar15 - 1;
            }
            FUN_0002d02c(piVar22,param_5 + 5,uVar6);
            uVar6 = puVar18[0xb];
            iVar9 = param_1[0xb];
            if (param_1[0xb] < iVar17 + iVar14) {
              iVar9 = iVar17 + iVar14;
            }
            param_1[0xb] = iVar9;
            FUN_0002cf84(piVar22,0x68,iVar19,uVar6,local_58);
            FUN_00038aa4(param_1,puVar18);
            FUN_0002cf84(piVar22,0x4c,uVar15,iVar20,0);
            FUN_0002cf84(piVar22,0x4c,*(undefined2 *)((int)puVar18 + 0x32),iVar12,0);
            uVar6 = FUN_0002cf84(piVar22,0x59,0,iVar20,iVar8);
            FUN_000274a4(piVar22,uVar6,&DAT_00098324,0xfffffffb);
            if (0 < piVar22[0x22]) {
              *(undefined1 *)(piVar22[0x22] * 0x14 + piVar22[0x16] + -0x11) = 2;
            }
            local_64 = FUN_0002cf84(piVar22,0x39,iVar19,0,0);
            FUN_0002cf84(piVar22,0x4c,0,iVar20,0);
            if (iVar17 < 1) {
              local_5c = piVar22[0x22];
            }
            else {
              uVar15 = FUN_0002ceb4(piVar22[3]);
              iVar9 = FUN_0001d5c0(iVar7,uVar15,iVar17 << 2,0);
              if (iVar9 == 0) goto LAB_00039214;
              FUN_0002cf84(piVar22,0xd,0,0,0);
              local_5c = piVar22[0x22];
              if (((iVar17 == 1) && (*(short *)((int)puVar18 + 0x32) == 1)) &&
                 (*(char *)((int)puVar18 + 0x36) != '\0')) {
                FUN_0002cf84(piVar22,0x23,iVar14,uVar15,0);
              }
              piVar11 = (int *)(iVar9 + -4);
              iVar13 = 0;
              piVar21 = piVar11;
              while( true ) {
                uVar6 = FUN_000389d0(param_1,*(undefined4 *)(puVar18[8] + iVar13 * 4));
                FUN_0002cf84(piVar22,0x4c,iVar13,iVar20,0);
                FUN_0002cf84(piVar22,0x60,iVar19,iVar13,iVar12);
                iVar2 = FUN_0002cf84(piVar22,0x24,iVar12,0,iVar14 + iVar13);
                FUN_000274a4(piVar22,iVar2,uVar6,0xfffffffc);
                piVar21 = piVar21 + 1;
                *piVar21 = iVar2;
                if (0 < piVar22[0x22]) {
                  *(undefined1 *)(piVar22[0x22] * 0x14 + piVar22[0x16] + -0x11) = 0x80;
                }
                if (iVar17 == iVar13 + 1) break;
                iVar13 = iVar13 + 1;
              }
              FUN_0002cf84(piVar22,0x4c,iVar17,iVar20,0);
              FUN_0002cf84(piVar22,0xd,0,uVar15,0);
              iVar17 = piVar22[0x22];
              cVar4 = *(char *)(*piVar22 + 0x45);
              iVar2 = local_5c + -1;
              if (iVar2 < 0) {
                iVar2 = iVar17 + -1;
              }
              if (cVar4 == '\0') {
                puVar10 = (undefined1 *)(iVar2 * 0x14 + piVar22[0x16]);
              }
              else {
                puVar10 = &DAT_0009a104;
              }
              *(int *)(puVar10 + 8) = iVar17;
              iVar2 = 0;
              while( true ) {
                piVar11 = piVar11 + 1;
                iVar3 = *piVar11;
                if (iVar3 < 0) {
                  iVar3 = iVar17 + -1;
                }
                puVar10 = local_30;
                if (cVar4 == '\0') {
                  puVar10 = (undefined1 *)(iVar3 * 0x14 + piVar22[0x16]);
                }
                *(int *)(puVar10 + 8) = iVar17;
                FUN_0002cf84(piVar22,0x60,iVar19,iVar2,iVar2 + iVar14);
                if (iVar13 == iVar2) break;
                iVar17 = piVar22[0x22];
                cVar4 = *(char *)(*piVar22 + 0x45);
                iVar2 = iVar2 + 1;
              }
              if (*(int *)(piVar22[3] + 0x4c) != 0) {
                *(int *)(*(int *)(piVar22[3] + 0x4c) + ~uVar15 * 4) = piVar22[0x22];
              }
              FUN_0001cfe0(iVar7,iVar9);
            }
            uVar6 = FUN_0002cf84(piVar22,0x59,1,iVar8,iVar12);
            FUN_000274a4(piVar22,uVar6,&DAT_00098340,0xfffffffb);
            if (0 < piVar22[0x22]) {
              *(undefined1 *)(piVar22[0x22] * 0x14 + piVar22[0x16] + -0x11) = 2;
            }
            FUN_0002cf84(piVar22,7,iVar19,local_5c,0);
            uVar6 = FUN_0002cf84(piVar22,0x59,0,iVar8,iVar1);
            FUN_000274a4(piVar22,uVar6,&DAT_0009835c,0xfffffffb);
            if (0 < piVar22[0x22]) {
              *(undefined1 *)(piVar22[0x22] * 0x14 + piVar22[0x16] + -0x11) = 1;
            }
            uVar6 = FUN_0002cf84(piVar22,99,iVar16,3,iVar12);
            FUN_000274a4(piVar22,uVar6,&DAT_0007f854,0);
            FUN_0002cf84(piVar22,0x72,param_4,param_5,0);
            FUN_0002cf84(piVar22,0x73,param_4,iVar12,param_5);
            iVar17 = piVar22[0x22];
            iVar9 = piVar22[0x16];
            if (0 < iVar17) {
              *(undefined1 *)(iVar17 * 0x14 + iVar9 + -0x11) = 8;
            }
            if (local_64 < 0) {
              local_64 = iVar17 + -1;
            }
            if (*(char *)(*piVar22 + 0x45) == '\0') {
              puVar10 = (undefined1 *)(local_64 * 0x14 + iVar9);
            }
            else {
              puVar10 = &DAT_0009a104;
            }
            *(int *)(puVar10 + 8) = iVar17;
          }
LAB_00039214:
          puVar18 = (undefined4 *)puVar18[5];
        } while (puVar18 != (undefined4 *)0x0);
      }
      if (param_3 != (undefined4 *)0x0) {
        bVar5 = false;
      }
      if (bVar5) {
        FUN_0002cf84(piVar22,100,param_6,iVar1,0);
        iVar1 = FUN_0002cf84(piVar22,0x16,iVar1,0,0);
        FUN_0002cf84(piVar22,0x4f,0,param_5 + 5,0);
        uVar6 = FUN_0002cf84(piVar22,99,iVar16,3,iVar12);
        FUN_000274a4(piVar22,uVar6,&DAT_0007f854,0);
        FUN_0002cf84(piVar22,0x72,param_4,param_5,0);
        FUN_0002cf84(piVar22,0x73,param_4,iVar12,param_5);
        iVar14 = piVar22[0x22];
        iVar7 = piVar22[0x16];
        if (0 < iVar14) {
          *(undefined1 *)(iVar14 * 0x14 + iVar7 + -0x11) = 8;
        }
        if (iVar1 < 0) {
          iVar1 = iVar14 + -1;
        }
        if (*(char *)(*piVar22 + 0x45) == '\0') {
          puVar10 = (undefined1 *)(iVar1 * 0x14 + iVar7);
        }
        else {
          puVar10 = &DAT_0009a104;
        }
        *(int *)(puVar10 + 8) = iVar14;
      }
    }
  }
  return;
}
