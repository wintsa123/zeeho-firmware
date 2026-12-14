// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000142b8、FUN_00014800、FUN_000321ce、FUN_00033c5c、FUN_00034170，使用字符串 "SendDelayedUnicastResponse: ERROR!! Cannot Ad…"，并访问全局量 LAB_00014ab0，根据条件分支处理。
// 名称：FUN_00014a14
// 地址：0x14a14
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00014a14(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  short *psVar9;
  int local_3c;
  int local_30;
  int *local_2c [2];

  local_30 = 0;
  local_2c[0] = &local_30;
  iVar1 = FUN_000142b8(*(undefined4 *)(param_1 + 0x2178),param_3);
  piVar7 = *(int **)(param_1 + 0x2164);
  do {
    if (piVar7 == (int *)0x0) {
      FUN_00014800(param_1,local_30,local_2c,param_3);
      iVar4 = param_1 + 0x5cf0;
      local_3c = 0;
      do {
        if (local_30 == 0) {
          return;
        }
        iVar8 = param_1 + 0x5ce4;
        psVar9 = (short *)(param_1 + 0x5cea);
        FUN_000321ce(iVar8,0,0x84);
        iVar5 = iVar4;
        while ((iVar6 = local_30, local_30 != 0 && (*(int *)(local_30 + 0xb4) != 0))) {
          iVar3 = *(int *)(local_30 + 0x2c);
          if (iVar3 != 0) {
            local_3c = local_3c + *(ushort *)(*(int *)(iVar3 + 0xc) + 0xc) + 0xc;
            *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
          }
          if ((*(byte *)(local_30 + 4) & 0x32) != 0) {
            *(ushort *)(local_30 + 8) =
                 ~((ushort)~(ushort)(((uint)*(ushort *)(local_30 + 8) << 0x11) >> 0x10) >> 1);
          }
          if (*psVar9 == 0) {
            iVar3 = 0x22ec;
            if (*(int *)(param_1 + 0x5cec) != 0) {
              iVar3 = 0x5a0;
            }
          }
          else {
            iVar3 = 0x5a0;
          }
          iVar3 = FUN_00033c5c(iVar8,iVar5,psVar9,local_30 + 4,*(undefined4 *)(local_30 + 0xc),
                               (iVar3 - local_3c) + iVar4);
          *(ushort *)(iVar6 + 8) = *(ushort *)(iVar6 + 8) & 0x7fff;
          if (iVar3 == 0) {
            if (*psVar9 != 0) break;
            iVar3 = iVar5;
          }
          local_30 = *(int *)(iVar6 + 0xb0);
          *(undefined4 *)(iVar6 + 0xb0) = 0;
          *(undefined4 *)(iVar6 + 0xb4) = 0;
          *(undefined4 *)(iVar6 + 0xb8) = 0;
          *(undefined1 *)(iVar6 + 0x88) = 1;
          iVar5 = iVar3;
        }
        for (piVar7 = *(int **)(param_1 + 0x2164); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          iVar6 = piVar7[0xb];
          if ((iVar6 != 0) && (*(int *)(iVar6 + 0x10) == -1)) {
            iVar6 = *(int *)(iVar6 + 0xc);
            if (*(short *)(param_1 + 0x5cea) == 0) {
              iVar3 = 0x22ec;
              if (*(int *)(param_1 + 0x5cec) != 0) {
                iVar3 = 0x5a0;
              }
            }
            else {
              iVar3 = 0x5a0;
            }
            iVar3 = FUN_00033c5c(iVar8,iVar5,(int *)(param_1 + 0x5cec),iVar6,
                                 *(undefined4 *)(iVar6 + 8),iVar3 + iVar4);
            if (iVar3 == 0) {
              uVar2 = FUN_00034170(iVar6,*(int *)(iVar6 + 0x20) + 4,param_1 + 0x2f);
              FUN_0003cd9c(0,"SendDelayedUnicastResponse: ERROR!! Cannot Add NSEC3 Record %s on %p",
                           uVar2,*(undefined4 *)(iVar1 + 0x1580));
              iVar3 = iVar5;
            }
            iVar5 = iVar3;
            *(undefined4 *)(piVar7[0xb] + 0x10) = 0;
          }
        }
        psVar9 = (short *)(param_1 + 0x5cea);
        while ((iVar6 = local_30, local_30 != 0 && (*(int *)(local_30 + 0xb4) == 0))) {
          if ((*(byte *)(local_30 + 4) & 0x32) != 0) {
            *(ushort *)(local_30 + 8) =
                 ~((ushort)~(ushort)(((uint)*(ushort *)(local_30 + 8) << 0x11) >> 0x10) >> 1);
          }
          if (*psVar9 == 0) {
            iVar3 = 0x22ec;
            if (*(int *)(param_1 + 0x5cec) != 0) {
              iVar3 = 0x5a0;
            }
          }
          else {
            iVar3 = 0x5a0;
          }
          iVar3 = FUN_00033c5c(iVar8,iVar5,param_1 + 0x5cee,local_30 + 4,
                               *(undefined4 *)(local_30 + 0xc),iVar3 + iVar4);
          *(ushort *)(iVar6 + 8) = *(ushort *)(iVar6 + 8) & 0x7fff;
          if ((iVar3 == 0) || (iVar5 = iVar3, *psVar9 == 0)) {
            if ((*(byte *)(iVar6 + 4) & 0x32) != 0) {
              *(undefined4 *)(iVar6 + 0x90) = 0xffffffff;
            }
          }
          else {
            *(undefined1 *)(iVar6 + 0x88) = 1;
          }
          local_30 = *(int *)(iVar6 + 0xb0);
          *(undefined4 *)(iVar6 + 0xb0) = 0;
          *(undefined4 *)(iVar6 + 0xb4) = 0;
          *(undefined4 *)(iVar6 + 0xb8) = 0;
        }
        if (*psVar9 != 0) {
          FUN_00035130(param_1,iVar8,iVar5,param_3,0,param_2,0xe914,0,0,0);
        }
      } while( true );
    }
    if (((piVar7[0x24] == -1) || (iVar4 = piVar7[0x27], iVar4 == -1)) ||
       ((piVar7[0x28] == -1 &&
        (((piVar7[0x29] == -1 && (piVar7[0x2a] == -1)) && (piVar7[0x2b] == -1)))))) {
      *(undefined1 *)((int)piVar7 + 0x8b) = 0;
    }
    else if ((*(char *)((int)piVar7 + 0x8b) != '\0') && (piVar7[0x24] == param_3)) {
      if (*param_2 == 4) {
        iVar5 = param_2[1];
      }
      else {
        if (((*param_2 != 6) || (piVar7[0x28] != param_2[1])) ||
           ((piVar7[0x29] != param_2[2] || (piVar7[0x2a] != param_2[3])))) goto LAB_00014ab0;
        iVar4 = piVar7[0x2b];
        iVar5 = param_2[4];
      }
      if (iVar4 == iVar5) {
        piVar7[0x24] = 0;
        *(undefined1 *)((int)piVar7 + 0x8b) = 0;
        piVar7[0x27] = 0;
        piVar7[0x28] = 0;
        piVar7[0x29] = 0;
        piVar7[0x2a] = 0;
        piVar7[0x2b] = 0;
        if (((iVar1 == 0) ||
            (iVar4 = FUN_00012988(piVar7,*(undefined4 *)(iVar1 + 0x1580)), iVar4 != 0)) &&
           (piVar7[0x2c] == 0)) {
          if (piVar7 + 0x2c != local_2c[0]) {
            piVar7[0x2d] = 0xffffffff;
            *local_2c[0] = (int)piVar7;
            local_2c[0] = piVar7 + 0x2c;
          }
        }
      }
    }
LAB_00014ab0:
    piVar7 = (int *)*piVar7;
  } while( true );
}
