// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000859b8、FUN_0008603c，操作全局量 LAB_0009aa8c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009a976
// 地址：0x9a976
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a976(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;

  param_1 = param_1 + 0x20;
  if (param_3 == 0) {
    for (; piVar10 = param_2, -1 < *(int *)(param_1 + -0x20); param_1 = param_1 + 0x20) {
      while (-1 < *piVar10) {
        *(int *)(param_4 + *(int *)(param_1 + -0x20) * 4) =
             *(int *)(param_4 + *(int *)(param_1 + -0x20) * 4) + 1;
        piVar10 = piVar10 + 8;
      }
    }
  }
  else {
    for (; -1 < *(int *)(param_1 + -0x20); param_1 = param_1 + 0x20) {
      iVar1 = -1;
      piVar10 = param_2;
      while( true ) {
        piVar6 = piVar10;
        piVar10 = piVar6 + 8;
        iVar11 = *piVar6;
        if (iVar11 < 0) break;
        if (iVar11 != iVar1) {
          for (puVar8 = (undefined4 *)
                        (param_3 + *(int *)(param_5 + *(int *)(param_1 + -0x20) * 4) * 0x20);
              puVar8[2] != 0; puVar8 = puVar8 + 8) {
          }
          puVar8[10] = 0;
          iVar1 = *(int *)(param_1 + -0xc);
          *puVar8 = *(undefined4 *)(param_1 + -0x1c);
          iVar3 = *(int *)(param_1 + -8);
          puVar8[1] = *(undefined4 *)(param_1 + -0x18);
          puVar8[2] = param_3 + *(int *)(param_5 + iVar11 * 4) * 0x20;
          puVar8[3] = iVar11;
          if (iVar1 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = 4;
          }
          if (iVar3 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = 8;
          }
          uVar5 = *(uint *)(param_1 + -0x10) | piVar6[4] | uVar4 | uVar5;
          puVar8[5] = uVar5;
          if (*(int *)(param_1 + -4) < 0) {
            puVar8[6] = iVar1;
          }
          else {
            puVar8[6] = *(int *)(param_1 + -4);
            puVar8[5] = uVar5 | 0x100;
          }
          if (iVar3 == 0) {
            puVar8[7] = 0;
          }
          else {
            iVar1 = 0;
            do {
              iVar12 = iVar1 * 4;
              iVar1 = iVar1 + 1;
            } while (*(int *)(iVar3 + iVar12) != 0);
            piVar2 = (int *)FUN_000859b8(iVar1 * 4);
            puVar8[7] = piVar2;
            if (piVar2 == (int *)0x0) {
              return 0xc;
            }
            piVar7 = (int *)(*(int *)(param_1 + -8) + -4);
            while( true ) {
              piVar7 = piVar7 + 1;
              if (*piVar7 == 0) break;
              *piVar2 = *piVar7;
              piVar2 = piVar2 + 1;
            }
            *piVar2 = 0;
          }
          if (*(int *)(param_1 + -0x14) == 0) {
            iVar3 = 0;
          }
          else {
            for (iVar3 = 0; -1 < *(int *)(*(int *)(param_1 + -0x14) + iVar3 * 4); iVar3 = iVar3 + 1)
            {
            }
          }
          if (piVar6[3] == 0) {
            iVar12 = 0;
          }
          else {
            for (iVar12 = 0; -1 < *(int *)(piVar6[3] + iVar12 * 4); iVar12 = iVar12 + 1) {
            }
          }
          if (puVar8[4] != 0) {
            FUN_0008603c();
          }
          puVar8[4] = 0;
          iVar1 = iVar11;
          if (iVar3 + iVar12 != 0) {
            piVar2 = (int *)FUN_000859b8((iVar3 + iVar12 + 1) * 4);
            puVar8[4] = piVar2;
            if (piVar2 == (int *)0x0) {
              return 0xc;
            }
            iVar11 = *(int *)(param_1 + -0x14);
            if (iVar11 == 0) {
              iVar3 = 0;
            }
            else {
              for (iVar3 = 0; iVar12 = *(int *)(iVar11 + iVar3 * 4), -1 < iVar12; iVar3 = iVar3 + 1)
              {
                piVar2[iVar3] = iVar12;
              }
            }
            if (piVar6[3] != 0) {
              piVar7 = piVar2 + iVar3;
              piVar6 = (int *)(piVar6[3] + -4);
LAB_0009aa8c:
              piVar6 = piVar6 + 1;
              iVar11 = *piVar6;
              if (-1 < iVar11) {
                piVar9 = piVar2;
                do {
                  if (piVar7 == piVar9) {
                    piVar2[iVar3] = iVar11;
                    iVar3 = iVar3 + 1;
                    break;
                  }
                  iVar12 = *piVar9;
                  piVar9 = piVar9 + 1;
                } while (iVar12 != iVar11);
                goto LAB_0009aa8c;
              }
            }
            piVar2[iVar3] = -1;
          }
        }
      }
    }
  }
  return 0;
}
