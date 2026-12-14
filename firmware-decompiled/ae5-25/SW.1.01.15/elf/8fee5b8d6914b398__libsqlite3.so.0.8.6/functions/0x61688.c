// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020c88、sqlite3_stricmp、FUN_0006085c、FUN_00018920、FUN_000384e0，操作全局量 LAB_000616e6、LAB_00061726，根据条件分支处理，包含循环遍历。
// 名称：FUN_00061688
// 地址：0x61688
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00061688(int *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  short sVar2;
  char cVar3;
  bool bVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined4 local_40;
  undefined4 *local_3c;
  int local_34;
  undefined4 *local_30;
  undefined4 local_2c [2];

  iVar13 = *param_1;
  if (*(int *)(iVar13 + 0x18) << 0xc < 0) {
    if (param_2[0x10] == 0) {
      iVar8 = -16000000;
      uVar15 = 0xfff0bdc0;
    }
    else {
      uVar15 = FUN_00020c88(iVar13);
      iVar8 = (int)uVar15 << 4;
    }
    iVar7 = (int)((ulonglong)uVar15 >> 0x20);
    local_40 = (undefined4)uVar15;
    cVar3 = *(char *)((int)param_1 + 0x96);
    iVar11 = param_2[4];
    uVar9 = *(undefined4 *)(*(int *)(iVar13 + 0x10) + iVar8);
    if (iVar11 != 0) {
      do {
        while( true ) {
          local_34 = 0;
          local_30 = (undefined4 *)0x0;
          if ((param_5 == 0) ||
             (iVar8 = sqlite3_stricmp(*param_2,*(undefined4 *)(iVar11 + 8)), iVar8 == 0)) break;
          if (0 < *(int *)(iVar11 + 0x14)) {
            iVar8 = 0;
            do {
              iVar7 = *(int *)(iVar11 + 0x24 + iVar8 * 8);
              iVar8 = iVar8 + 1;
              if ((-1 < *(int *)(param_5 + iVar7 * 4)) ||
                 (param_6 != 0 && *(short *)(param_2 + 8) == iVar7)) goto LAB_000616e6;
            } while (iVar8 != *(int *)(iVar11 + 0x14));
          }
LAB_00061726:
          iVar11 = *(int *)(iVar11 + 4);
          if (iVar11 == 0) goto LAB_0006172c;
        }
LAB_000616e6:
        if (*(char *)((int)param_1 + 0x96) == '\0') {
          puVar5 = (undefined4 *)FUN_0006085c(param_1,0,*(undefined4 *)(iVar11 + 8),uVar9);
        }
        else {
          puVar5 = (undefined4 *)FUN_00018920(iVar13,*(undefined4 *)(iVar11 + 8),uVar9);
        }
        if ((puVar5 == (undefined4 *)0x0) ||
           (iVar8 = FUN_000384e0(param_1,puVar5,iVar11,&local_34,&local_30), iVar8 != 0)) {
          if (cVar3 == '\0') {
            return;
          }
          if (*(char *)(iVar13 + 0x45) != '\0') {
            return;
          }
          if (puVar5 == (undefined4 *)0x0) {
            iVar8 = param_1[2];
            if (iVar8 == 0) {
              iVar8 = FUN_0002cfcc(param_1);
            }
            iVar7 = *(int *)(iVar11 + 0x14);
            iVar10 = *(int *)(iVar8 + 0x88);
            if (0 < iVar7) {
              iVar14 = 0;
              do {
                FUN_0002cf84(iVar8,0x22,*(int *)(iVar11 + 0x24 + iVar14 * 8) + param_3 + 1,
                             iVar10 + iVar7 + 1,0);
                iVar14 = iVar14 + 1;
              } while (iVar14 < *(int *)(iVar11 + 0x14));
            }
            FUN_0002cf84(iVar8,0x90,*(undefined1 *)(iVar11 + 0x18),0xffffffff,0);
          }
          goto LAB_00061726;
        }
        local_3c = local_30;
        if (local_30 == (undefined4 *)0x0) {
          local_2c[0] = *(undefined4 *)(iVar11 + 0x24);
          local_3c = local_2c;
        }
        bVar4 = false;
        if (0 < *(int *)(iVar11 + 0x14)) {
          iVar8 = 0;
          piVar12 = local_3c + -1;
          do {
            piVar12 = piVar12 + 1;
            if (*piVar12 == (int)*(short *)(param_2 + 8)) {
              *piVar12 = -1;
            }
            if (*(int *)(iVar13 + 0x128) != 0) {
              if (local_34 == 0) {
                sVar2 = *(short *)(puVar5 + 8);
              }
              else {
                sVar2 = *(short *)(*(int *)(local_34 + 4) + iVar8 * 2);
              }
              iVar7 = FUN_00035a60(param_1,*puVar5,*(undefined4 *)(puVar5[1] + sVar2 * 0x10),
                                   local_40);
              bVar4 = iVar7 == 2;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(iVar11 + 0x14));
        }
        FUN_0002ce20(param_1,local_40,puVar5[7],0,*puVar5);
        param_1[10] = param_1[10] + 1;
        if (param_3 != 0) {
          FUN_00038d20(param_1,local_40,puVar5,local_34,iVar11,local_3c,param_3,0xffffffff,bVar4);
        }
        if (param_4 != 0) {
          piVar12 = (int *)param_1[0x1f];
          if ((int *)param_1[0x1f] == (int *)0x0) {
            piVar12 = param_1;
          }
          if (((int *)piVar12[0x75] == (int *)0x0) ||
             (((iVar8 = *(int *)piVar12[0x75], iVar8 != *(int *)(iVar11 + 0x1c) ||
               (*(char *)(iVar11 + 0x19) != '\a')) &&
              ((iVar8 != *(int *)(iVar11 + 0x20) || (*(char *)(iVar11 + 0x1a) != '\a')))))) {
            FUN_00038d20(param_1,local_40,puVar5,local_34,iVar11,local_3c,param_4,1,bVar4);
          }
        }
        FUN_0001cfe0(iVar13,local_30);
        iVar11 = *(int *)(iVar11 + 4);
      } while (iVar11 != 0);
LAB_0006172c:
      iVar7 = param_2[0x10];
    }
    iVar8 = FUN_00017998(iVar7 + 0x38,*param_2,local_2c);
    if ((iVar8 != 0) && (piVar12 = *(int **)(iVar8 + 8), piVar12 != (int *)0x0)) {
      do {
        local_30 = (undefined4 *)0x0;
        local_2c[0] = 0;
        if (((param_5 == 0) || (iVar8 = FUN_0001914c(param_2,piVar12,param_5,param_6), iVar8 != 0))
           && (((char)piVar12[6] != '\0' ||
               (((*(int *)(iVar13 + 0x18) << 6 < 0 || (param_1[0x1f] != 0)) ||
                ((char)param_1[5] != '\0')))))) {
          iVar8 = FUN_000384e0(param_1,param_2,piVar12,&local_30,local_2c);
          if (iVar8 == 0) {
            iVar8 = FUN_0002e128(iVar13,0,0,0);
            if (iVar8 != 0) {
              puVar5 = (undefined4 *)*piVar12;
              iVar7 = param_1[10];
              uVar9 = *puVar5;
              sVar2 = *(short *)(puVar5 + 9);
              *(undefined4 **)(iVar8 + 0x18) = puVar5;
              *(undefined4 *)(iVar8 + 0x10) = uVar9;
              *(short *)(puVar5 + 9) = sVar2 + 1;
              param_1[10] = iVar7 + 1;
              *(int *)(iVar8 + 0x34) = iVar7;
              if (param_4 != 0) {
                FUN_00053f0c(param_1,iVar8,param_2,local_30,piVar12,local_2c[0],param_4,0xffffffff);
              }
              if (param_3 != 0) {
                piVar6 = piVar12;
                if (param_5 != 0) {
                  piVar6 = (int *)((int)piVar12 + 1);
                }
                cVar1 = *(char *)((int)piVar6 + 0x19);
                FUN_00053f0c(param_1,iVar8,param_2,local_30,piVar12,local_2c[0],param_3,1);
                if (((char)piVar12[6] == '\0') && ((cVar1 - 7U & 0xfd) != 0)) {
                  piVar6 = (int *)param_1[0x1f];
                  if ((int *)param_1[0x1f] == (int *)0x0) {
                    piVar6 = param_1;
                  }
                  *(undefined1 *)((int)piVar6 + 0x15) = 1;
                }
              }
              *(undefined4 *)(iVar8 + 0x10) = 0;
              FUN_00025b50(iVar13);
            }
            FUN_0001cfe0(iVar13,local_2c[0]);
          }
          else {
            if (cVar3 == '\0') {
              return;
            }
            if (*(char *)(iVar13 + 0x45) != '\0') {
              return;
            }
          }
        }
        piVar12 = (int *)piVar12[3];
      } while (piVar12 != (int *)0x0);
    }
  }
  return;
}
