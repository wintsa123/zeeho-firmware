// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000700a8、FUN_0006fcf8、FUN_000702be，操作全局量 LAB_000710b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007106c
// 地址：0x7106c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0007106c(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  for (iVar8 = 0; iVar8 < *(int *)(param_1 + 0x30); iVar8 = iVar8 + 1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x34) + iVar8 * 4);
    if ((((((piVar2 != (int *)0x0) && (piVar2[5] == 1)) && (*piVar2 != 5)) &&
         ((piVar3 = (int *)piVar2[6], *piVar3 == 0 && (iVar6 = piVar3[1], -1 < iVar6)))) &&
        ((iVar8 != iVar6 && ((piVar3[2] < 0 && (piVar3[3] < 0)))))) && (*piVar2 != 1)) {
      for (iVar5 = 0; iVar5 < piVar2[8]; iVar5 = iVar5 + 1) {
        iVar7 = *(int *)(*(int *)(param_1 + 0x34) + *(int *)(piVar2[9] + iVar5 * 4) * 4);
        for (iVar11 = 0; iVar11 < *(int *)(iVar7 + 0x14); iVar11 = iVar11 + 1) {
          iVar9 = *(int *)(iVar7 + 0x18);
          iVar10 = iVar9 + iVar11 * 0x14;
          if (iVar8 == *(int *)(iVar10 + 4)) {
            iVar12 = *(int *)(param_1 + 0x34);
            *(undefined4 *)(iVar10 + 4) = 0xffffffff;
            FUN_000700a8(param_1,iVar7,*(undefined4 *)(iVar9 + iVar11 * 0x14),
                         *(undefined4 *)(iVar12 + iVar6 * 4),*(undefined4 *)(iVar10 + 8),
                         *(undefined4 *)(iVar10 + 0xc));
          }
        }
      }
      if (*piVar2 == 2) {
        **(undefined4 **)(*(int *)(param_1 + 0x34) + iVar6 * 4) = 2;
      }
      piVar2[5] = 0;
      *piVar2 = 5;
    }
  }
  iVar8 = 0;
  while( true ) {
    iVar6 = *(int *)(param_1 + 0x30);
    if (iVar6 <= iVar8) break;
    piVar2 = *(int **)(*(int *)(param_1 + 0x34) + iVar8 * 4);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 5)) {
      FUN_0006fcf8();
      *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar8 * 4) = 0;
    }
    iVar8 = iVar8 + 1;
  }
  bVar1 = false;
  while( true ) {
    iVar6 = iVar6 + -1;
    piVar2 = *(int **)(param_1 + 0x34);
    if (iVar6 < 0) break;
    piVar2 = (int *)piVar2[iVar6];
    if (piVar2 != (int *)0x0) {
      if (piVar2[5] == 0) {
        if (*piVar2 != 2) {
          *piVar2 = 4;
        }
      }
      else {
        for (iVar8 = 0; iVar8 < piVar2[5]; iVar8 = iVar8 + 1) {
          iVar5 = piVar2[6] + iVar8 * 0x14;
          if ((*(int *)(piVar2[6] + iVar8 * 0x14) == 0) && (iVar7 = *(int *)(iVar5 + 4), -1 < iVar7)
             ) {
            if (iVar6 == iVar7) {
              *(undefined4 *)(iVar5 + 4) = 0xffffffff;
            }
            else if (*(int *)(iVar5 + 0xc) < 0) {
              *(undefined4 *)(iVar5 + 4) = 0xfffffffe;
              uVar4 = *(undefined4 *)(iVar5 + 8);
              piVar2[1] = 1;
              FUN_000702be(param_1,iVar6,iVar7,uVar4);
              bVar1 = true;
              piVar2[1] = 0;
            }
          }
        }
      }
    }
  }
  iVar8 = *(int *)(param_1 + 0x30);
  if (bVar1) {
    for (iVar6 = 0; iVar6 < iVar8; iVar6 = iVar6 + 1) {
      iVar5 = piVar2[iVar6];
      if (iVar5 != 0) {
        iVar11 = *(int *)(iVar5 + 0x14);
        for (iVar7 = 0; iVar7 < iVar11; iVar7 = iVar7 + 1) {
          iVar9 = *(int *)(iVar5 + 0x18) + iVar7 * 0x14;
          if (((*(int *)(*(int *)(iVar5 + 0x18) + iVar7 * 0x14) == 0) && (*(int *)(iVar9 + 0xc) < 0)
              ) && (-1 < *(int *)(iVar9 + 4))) {
            *(undefined4 *)(iVar9 + 4) = 0xffffffff;
          }
        }
      }
    }
  }
  for (iVar6 = 0; iVar6 < iVar8; iVar6 = iVar6 + 1) {
    if (piVar2[iVar6] != 0) {
      *(undefined4 *)(piVar2[iVar6] + 8) = 0;
    }
  }
  iVar6 = *piVar2;
  if (iVar6 == 0) {
LAB_000710b8:
    for (iVar8 = 0; iVar8 < *(int *)(param_1 + 0x30); iVar8 = iVar8 + 1) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x34) + iVar8 * 4);
      if ((iVar6 != 0) && (*(int *)(iVar6 + 8) == 0)) {
        FUN_0006fcf8();
        *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar8 * 4) = 0;
      }
    }
    return;
  }
  *(undefined4 *)(iVar6 + 8) = 1;
  do {
    do {
      iVar11 = *(int *)(iVar6 + 0x14);
      iVar5 = 0;
      *(undefined4 *)(iVar6 + 8) = 2;
      for (iVar7 = 0; iVar7 < iVar11; iVar7 = iVar7 + 1) {
        iVar10 = *(int *)(iVar6 + 0x18) + iVar7 * 0x14;
        iVar9 = *(int *)(iVar10 + 4);
        if ((-1 < iVar9) &&
           ((*(int *)(*(int *)(iVar6 + 0x18) + iVar7 * 0x14) != 0 || (-1 < *(int *)(iVar10 + 0xc))))
           ) {
          iVar9 = piVar2[iVar9];
          if ((iVar9 != 0) && (*(int *)(iVar9 + 8) == 0)) {
            *(undefined4 *)(iVar9 + 8) = 1;
            iVar5 = iVar9;
          }
        }
      }
      iVar6 = iVar5;
    } while (iVar5 != 0);
    iVar5 = 1;
    while( true ) {
      if (iVar8 <= iVar5) goto LAB_000710b8;
      iVar6 = piVar2[iVar5];
      if ((iVar6 != 0) && (*(int *)(iVar6 + 8) == 1)) break;
      iVar5 = iVar5 + 1;
    }
  } while( true );
}
