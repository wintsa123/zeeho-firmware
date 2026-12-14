// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015064c、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00150ad4
// 地址：0x150ad4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00150ad4(int *param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  short local_44c [16];
  int local_42c [256];
  int local_2c;

  iVar7 = param_1[4];
  uVar12 = (uint)*(byte *)(iVar7 + 1);
  local_2c = __stack_chk_guard;
  if (uVar12 == 0) {
    uVar16 = *(byte *)(iVar7 + 2) - 1;
  }
  else {
    bVar1 = *(byte *)(iVar7 + 2);
    uVar14 = 0;
    uVar16 = bVar1 - 1;
    do {
      if (1 < bVar1) {
        piVar10 = *(int **)(*param_1 + uVar14 * 4);
        iVar15 = *piVar10;
        iVar13 = piVar10[1];
        uVar11 = 0;
        do {
          uVar9 = uVar11 + 1 & 0xff;
          iVar5 = uVar14 * 0x10 + uVar11;
          iVar8 = *(int *)(iVar13 + (short)uVar11 * 4);
          iVar6 = *(int *)(iVar15 + (short)uVar11 * 4) + iVar8 + 1 >> 1;
          local_42c[iVar5] = iVar6;
          local_42c[iVar5 + 8] = iVar6 - iVar8;
          uVar11 = uVar9;
        } while ((int)uVar9 < (int)uVar16);
      }
      uVar14 = uVar14 + 1;
    } while ((uVar14 & 0xff) < uVar12);
  }
  iVar13 = 0;
  do {
    if ((uVar16 & 0xff) != 0) {
      uVar14 = 0;
      iVar15 = (int)local_42c + iVar13 * 2;
      do {
        iVar6 = 0;
        if (uVar12 != 0) {
          iVar5 = 0;
          iVar6 = 0;
          do {
            iVar8 = *(int *)(iVar15 + iVar5);
            iVar5 = iVar5 + 0x40;
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar6 < iVar8) {
              iVar6 = iVar8;
            }
          } while (iVar5 != ((uVar12 - 1 & 0xff) + 1) * 0x40);
        }
        uVar4 = FUN_0015064c(iVar6);
        *(undefined2 *)((int)local_44c + uVar14 * 2 + iVar13) = uVar4;
        uVar14 = uVar14 + 1;
        iVar15 = iVar15 + 4;
      } while ((uVar14 & 0xff) < (uVar16 & 0xff));
    }
    iVar13 = iVar13 + 0x10;
  } while (iVar13 != 0x20);
  *(undefined1 *)(iVar7 + 5) = 0;
  iVar7 = param_1[4];
  if (1 < *(byte *)(iVar7 + 2)) {
    uVar12 = 0;
    do {
      iVar13 = (int)(short)uVar12;
      sVar2 = local_44c[uVar12 + 8];
      sVar3 = local_44c[uVar12];
      *(char *)(iVar7 + 5) = *(char *)(iVar7 + 5) << 1;
      if ((int)sVar3 + (int)sVar2 <
          (int)*(short *)(((int *)param_1[1])[1] + iVar13 * 2) +
          (int)*(short *)(*(int *)param_1[1] + iVar13 * 2)) {
        iVar15 = 0;
        *(byte *)(param_1[4] + 5) = *(byte *)(param_1[4] + 5) | 2;
        iVar7 = param_1[4];
        uVar16 = (uint)*(byte *)(iVar7 + 1);
        while( true ) {
          if (uVar16 != 0) {
            iVar6 = *param_1;
            uVar14 = 0;
            do {
              iVar8 = uVar14 * 2;
              iVar5 = uVar14 * 4;
              uVar14 = uVar14 + 1 & 0xff;
              *(int *)(*(int *)(*(int *)(iVar6 + iVar5) + iVar15 * 4) + iVar13 * 4) =
                   local_42c[uVar12 + (iVar15 + iVar8) * 8];
              uVar16 = (uint)*(byte *)(iVar7 + 1);
            } while (uVar14 < uVar16);
          }
          if (iVar15 != 0) break;
          iVar15 = 1;
        }
        iVar15 = ((int *)param_1[1])[1];
        *(short *)(*(int *)param_1[1] + iVar13 * 2) = sVar3;
        *(short *)(iVar15 + iVar13 * 2) = sVar2;
      }
      else {
        iVar7 = param_1[4];
      }
      uVar12 = uVar12 + 1 & 0xff;
    } while ((int)uVar12 < (int)(*(byte *)(iVar7 + 2) - 1));
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
