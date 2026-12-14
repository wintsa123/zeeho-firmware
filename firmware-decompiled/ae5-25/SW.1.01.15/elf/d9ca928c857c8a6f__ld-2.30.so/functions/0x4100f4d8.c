// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_410131d0、FUN_41012e90，操作全局量 LAB_4100f520、LAB_4100f542，根据条件分支处理，包含循环遍历。
// 名称：FUN_4100f4d8
// 地址：0x4100f4d8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100f4d8(int param_1,uint param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ushort uStack_58;
  undefined1 auStack_56 [2];
  undefined1 *local_54;
  int *local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  int local_3c;
  int local_38;
  undefined1 *local_34;
  int local_30;
  int local_2c;

  local_54 = (undefined1 *)&uStack_58;
  if (param_2 < 2) {
    return;
  }
  iVar2 = -(param_2 * 2 + 7 & 0xfffffff8);
  local_4c = param_2 - 1;
  local_50 = (int *)(param_1 + local_4c * 4);
  iVar13 = 0;
  local_40 = param_2;
  local_3c = param_3;
  local_38 = param_1;
  local_2c = param_4;
  FUN_410131d0(auStack_56 + iVar2 + -2);
  local_30 = 0;
  uVar11 = 0;
  uVar12 = 1;
LAB_4100f520:
  do {
    iVar4 = local_30;
    iVar3 = local_38;
    local_34 = auStack_56 + iVar13 + iVar2 + -2;
    local_48 = (uint)(ushort)(*(short *)(auStack_56 + iVar13 + iVar2 + -2) + 1U);
    *(ushort *)(auStack_56 + iVar13 + iVar2 + -2) =
         *(short *)(auStack_56 + iVar13 + iVar2 + -2) + 1U;
    iVar9 = *(int *)(iVar3 + iVar4);
    if (local_2c == 0) {
LAB_4100f542:
      if (uVar11 < local_4c) {
        piVar7 = local_50;
        uVar10 = local_4c;
        do {
          iVar6 = *piVar7;
          if (*(int *)(iVar6 + 0x1f8) != 0) {
            piVar5 = (int *)(*(int *)(iVar6 + 0x1f8) + -4);
            while( true ) {
              piVar5 = piVar5 + 1;
              if (*piVar5 == 0) break;
              if (*piVar5 == iVar9) goto LAB_4100f59c;
            }
          }
          if ((local_2c != 0) && (piVar5 = *(int **)(iVar6 + 0x1fc), piVar5 != (int *)0x0)) {
            iVar14 = *piVar5;
            piVar5 = piVar5 + iVar14;
            do {
              if (iVar14 == 0) goto LAB_4100f55c;
              iVar8 = *piVar5;
              iVar14 = iVar14 + -1;
              piVar5 = piVar5 + -1;
            } while (iVar8 != iVar9);
            if (*(int *)(iVar9 + 0x1f8) == 0) {
LAB_4100f59c:
              local_44 = uVar10 - uVar11;
              FUN_41012e90(iVar3 + iVar4,local_30 + 4 + local_38,local_44 * 4);
              *piVar7 = iVar9;
              if (local_3c != 0) {
                uVar1 = *(undefined1 *)(local_3c + uVar11);
                FUN_41012e90(local_3c + uVar11,local_3c + uVar12,local_44);
                *(undefined1 *)(local_3c + uVar10) = uVar1;
              }
              if (local_40 - uVar11 < (uint)*(ushort *)(local_34 + 2)) goto LAB_4100f568;
              FUN_41012e90(local_34,auStack_56 + iVar13 + iVar2,local_44 << 1);
              *(short *)(auStack_56 + uVar10 * 2 + iVar2 + -2) = (short)local_48;
              goto LAB_4100f520;
            }
            piVar5 = (int *)(*(int *)(iVar9 + 0x1f8) + -4);
            do {
              piVar5 = piVar5 + 1;
              if (*piVar5 == 0) goto LAB_4100f59c;
            } while (iVar6 != *piVar5);
          }
LAB_4100f55c:
          uVar10 = uVar10 - 1;
          piVar7 = piVar7 + -1;
        } while (uVar11 != uVar10);
      }
LAB_4100f562:
      if (local_40 == uVar12) {
        return;
      }
    }
    else {
      if (*(int *)(iVar9 + 0x14) != iVar9) goto LAB_4100f562;
      if (*(int *)(iVar9 + 0x214) != -1) goto LAB_4100f542;
      if (local_40 == uVar12) {
        return;
      }
    }
LAB_4100f568:
    iVar13 = uVar12 * 2;
    FUN_410131d0(auStack_56 + iVar13 + iVar2 + -2,0,(local_40 - uVar12) * 2);
    local_30 = uVar12 << 2;
    uVar11 = uVar12;
    uVar12 = uVar12 + 1;
  } while( true );
}
