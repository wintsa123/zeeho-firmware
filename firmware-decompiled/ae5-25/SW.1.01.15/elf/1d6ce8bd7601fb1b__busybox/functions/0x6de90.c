// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0008603c、FUN_00097514、FUN_00090b6e、FUN_0001dabc，使用字符串 "%s/%s: unknown service"，并访问全局量 DAT_000bb754，根据条件分支处理。
// 名称：FUN_0006de90
// 地址：0x6de90
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006de90(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  char *pcVar15;
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];

  piVar1 = (int *)FUN_000986b4();
  iVar10 = *piVar1;
  FUN_0008603c(_DAT_000d9264);
  _DAT_000d9264 = FUN_00097514(&DAT_000bb754);
  if (DAT_000d9260 != 0) {
    FUN_00090b6e();
  }
  DAT_000d9260 = FUN_0001dabc(DAT_000d925c);
  if (DAT_000d9260 != 0) {
    for (piVar3 = DAT_000d9240; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0x11]) {
      piVar3[10] = 0;
    }
LAB_0006deda:
    iVar2 = FUN_0006d8e4();
    if (iVar2 != 0) {
      do {
        piVar3 = DAT_000d9240;
LAB_0006dee8:
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)FUN_000976be(0xa4);
          *piVar3 = -1;
          FUN_0009d99a(piVar3,iVar2,0xa4);
          *piVar3 = -1;
          piVar3[4] = -1;
          FUN_00096392(auStack_a8);
          piVar4 = piVar3;
          piVar3[0x11] = (int)DAT_000d9240;
          DAT_000d9240 = piVar4;
          FUN_00096388(auStack_a8);
        }
        else {
          iVar5 = FUN_0008b8ec(piVar3[1],*(undefined4 *)(iVar2 + 4));
          if (((iVar5 != 0) ||
              (iVar5 = FUN_0008b8ec(piVar3[2],*(undefined4 *)(iVar2 + 8)), iVar5 != 0)) ||
             (iVar5 = FUN_0008b8ec(piVar3[3],*(undefined4 *)(iVar2 + 0xc)), iVar5 != 0))
          goto LAB_0006e00e;
          FUN_00096392(auStack_128);
          if (piVar3[5] != 0) {
            FUN_0006dd4c(piVar3);
          }
          piVar3[5] = *(int *)(iVar2 + 0x14);
          piVar3[6] = *(int *)(iVar2 + 0x18);
          if (*(int *)(iVar2 + 0x1c) == 0) {
            FUN_0006d7bc(*piVar3);
          }
          iVar5 = *(int *)(iVar2 + 0x38);
          piVar3[7] = *(int *)(iVar2 + 0x1c);
          piVar3[0xb] = *(int *)(iVar2 + 0x2c);
          iVar11 = piVar3[0xe];
          piVar3[0xe] = iVar5;
          *(int *)(iVar2 + 0x38) = iVar11;
          iVar5 = piVar3[0xf];
          piVar3[0xf] = *(int *)(iVar2 + 0x3c);
          *(int *)(iVar2 + 0x3c) = iVar5;
          iVar5 = piVar3[0x13];
          piVar3[0x13] = *(int *)(iVar2 + 0x4c);
          *(int *)(iVar2 + 0x4c) = iVar5;
          piVar4 = (int *)(iVar2 + 0x50);
          piVar9 = piVar3 + 0x14;
          do {
            iVar5 = *piVar9;
            piVar12 = piVar9 + 1;
            *piVar9 = *piVar4;
            *piVar4 = iVar5;
            piVar4 = piVar4 + 1;
            piVar9 = piVar12;
          } while (piVar12 != piVar3 + 0x28);
          FUN_00096388(auStack_128);
          FUN_00096100(iVar2);
        }
        piVar3[10] = 1;
        if (*(char *)((int)piVar3 + 0x21) == '\x01') {
          piVar4 = (int *)FUN_00096162();
          FUN_000907ae((int)piVar4 + 6,piVar3[2],0x6c);
LAB_0006df3a:
          piVar9 = (int *)piVar3[0x12];
          if (((piVar9 == (int *)0x0) || (*piVar4 != *piVar9)) ||
             (iVar5 = FUN_0008b2c4(piVar4 + 1,piVar9 + 1), iVar5 != 0)) {
            FUN_0006b870(*piVar3);
            FUN_00096182(*piVar3);
            FUN_0008603c(piVar3[0x12]);
            piVar3[0x12] = (int)piVar4;
            *piVar3 = -1;
          }
          else {
            FUN_0008603c(piVar4);
            if (*piVar3 != -1) goto LAB_0006e040;
          }
          FUN_0006dc70(piVar3);
        }
        else {
          uVar6 = FUN_00096e28(piVar3[2],0,10);
          if (piVar3[5] == 0) {
            uVar7 = FUN_00099060(uVar6 & 0xffff);
            if ((*piVar1 != 0) || (0xffff < uVar6)) {
              FUN_000907ae(auStack_a8,piVar3[3],4);
              iVar5 = FUN_00087300(piVar3[2],auStack_a8);
              if (iVar5 == 0) {
                FUN_000974ac("%s/%s: unknown service",piVar3[2],piVar3[3]);
                goto LAB_0006e040;
              }
              uVar7 = (uint)*(ushort *)(iVar5 + 8);
            }
            pcVar15 = (char *)piVar3[1];
            if ((*pcVar15 == '*') && (pcVar15[1] == '\0')) {
              piVar4 = (int *)FUN_00096162((int)*(char *)((int)piVar3 + 0x21));
              FUN_000901c4(piVar4 + 1,uVar7);
            }
            else {
              uVar8 = FUN_00099510(uVar7);
              piVar4 = (int *)FUN_0001be38(pcVar15,uVar8,(short)*(char *)((int)piVar3 + 0x21),0);
              if (piVar4 == (int *)0x0) {
                FUN_000974ac("%s/%s: unknown host \'%s\'",piVar3[2],piVar3[3],piVar3[1]);
                goto LAB_0006e040;
              }
            }
            goto LAB_0006df3a;
          }
          piVar3[4] = uVar6;
          if (*piVar1 == 0) {
LAB_0006e056:
            if ((*piVar3 != -1) || (FUN_0006dc70(piVar3), *piVar3 != -1)) {
              FUN_0006ddcc(piVar3);
            }
          }
          else {
            iVar5 = FUN_00081abc(piVar3[2]);
            if (iVar5 != 0) {
              piVar3[4] = *(int *)(iVar5 + 8);
              goto LAB_0006e056;
            }
            FUN_000974ac("%s: unknown rpc service",piVar3[2]);
          }
        }
LAB_0006e040:
        iVar5 = *(int *)(iVar2 + 0x44);
        FUN_0008603c(iVar2);
        if (iVar5 == 0) goto LAB_0006deda;
        iVar2 = iVar5;
      } while( true );
    }
    if (DAT_000d9260 != 0) {
      FUN_00090b6e();
      DAT_000d9260 = 0;
    }
    puVar14 = &DAT_000d9240;
    FUN_00096392(auStack_128);
    while (puVar13 = (undefined4 *)*puVar14, puVar13 != (undefined4 *)0x0) {
      if (puVar13[10] == 0) {
        uVar8 = *puVar13;
        *puVar14 = puVar13[0x11];
        FUN_0006b870(uVar8);
        FUN_00096182(*puVar13);
        if (puVar13[5] != 0) {
          FUN_0006dd4c(puVar13);
        }
        if (*(char *)((int)puVar13 + 0x21) == '\x01') {
          FUN_0009f054(puVar13[2]);
        }
        FUN_00096100(puVar13);
        FUN_0008603c(puVar13);
      }
      else {
        puVar14 = puVar13 + 0x11;
      }
    }
    FUN_00096388(auStack_128);
  }
  *piVar1 = iVar10;
  return;
LAB_0006e00e:
  piVar3 = (int *)piVar3[0x11];
  goto LAB_0006dee8;
}
