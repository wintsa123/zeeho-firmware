// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000141f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001414c
// 地址：0x1414c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_0001414c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  int *piVar11;
  uint uVar12;

  puVar9 = (undefined4 *)(param_1 + 0xc4);
  do {
    puVar10 = puVar9 + 1;
    piVar11 = (int *)*puVar9;
    if ((piVar11 != (int *)0x0) && (piVar11[3] != 0)) {
      iVar5 = 0;
      uVar12 = 0;
      do {
        piVar3 = (int *)(*piVar11 + iVar5);
        uVar4 = piVar3[2];
        if (((piVar3 == (int *)0x0) || ((uVar4 & 1) != 0)) || ((uVar4 & 0x30) == 0x30)) {
          piVar3[2] = uVar4 | 0x30;
        }
        else {
          piVar1 = *(int **)(param_1 + *piVar3 * 4 + 0xc4);
          iVar7 = piVar1[3];
          if (iVar7 == 0) {
            uVar4 = uVar4 | 0x20;
          }
          else {
            iVar2 = *piVar1;
            iVar8 = iVar7 * 0x34 + iVar2;
            iVar7 = 0;
            iVar6 = 0;
            do {
              if ((uint)*(ushort *)(iVar2 + 4) == *(ushort *)(piVar3 + 1) - 0x14) {
                iVar6 = iVar2;
              }
              if ((uint)*(ushort *)(iVar2 + 4) == *(ushort *)(piVar3 + 1) + 0x14) {
                iVar7 = iVar2;
              }
              iVar2 = iVar2 + 0x34;
            } while (iVar8 != iVar2);
            if (((iVar6 == 0) || ((int)(*(uint *)(iVar6 + 8) << 0x1f) < 0)) ||
               ((*(uint *)(iVar6 + 8) & 0x30) == 0x30)) {
              uVar4 = uVar4 | 0x20;
            }
            else {
              uVar4 = uVar4 & 0xffffffdf;
            }
            piVar3[2] = uVar4;
            if (((iVar7 != 0) && (-1 < (int)(*(uint *)(iVar7 + 8) << 0x1f))) &&
               ((*(uint *)(iVar7 + 8) & 0x30) != 0x30)) {
              piVar3[2] = uVar4 & 0xffffffef;
              goto LAB_000141f4;
            }
          }
          piVar3[2] = uVar4 | 0x10;
        }
LAB_000141f4:
        uVar12 = uVar12 + 1;
        iVar5 = iVar5 + 0x34;
      } while (uVar12 < (uint)piVar11[3]);
    }
    puVar9 = puVar10;
    if ((undefined4 *)(param_1 + 0xd0) == puVar10) {
      return;
    }
  } while( true );
}
