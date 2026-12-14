// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000105d6、LAB_0001064c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00010598
// 地址：0x10598
// 组件：dejitter.so
// 反编译器：Ghidra 12.2

int FUN_00010598(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;

  iVar1 = (*(code *)**(undefined4 **)(*(int *)(param_1 + 4) + 0xc))();
  if (iVar1 < 1) {
    return 0;
  }
  iVar14 = 1;
  do {
    iVar12 = param_2[2];
    if (iVar12 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x14);
      uVar4 = *(uint *)(param_1 + 0x18);
      if (iVar2 == 0) {
        iVar7 = uVar4 * 0xc + param_1;
        iVar6 = *param_2;
        iVar9 = param_2[1];
        *(int *)(iVar7 + 0x24) = iVar12;
        *(int *)(iVar7 + 0x1c) = iVar6;
        *(int *)(iVar7 + 0x20) = iVar9;
LAB_000105d6:
        iVar2 = iVar2 + 1;
        *(int *)(param_1 + 0x14) = iVar2;
        if (iVar2 != 1) goto LAB_0001064c;
      }
      else {
        iVar11 = param_2[1];
        iVar13 = *param_2;
        iVar6 = (uVar4 - 1 & 3) * 0xc + param_1;
        iVar9 = iVar11 - *(int *)(iVar6 + 0x20);
        iVar7 = iVar13 - *(int *)(iVar6 + 0x1c);
        iVar6 = uVar4 * 0xc + param_1;
        if (*(int *)(param_1 + 0x10) < iVar7 * iVar7 + iVar9 * iVar9) {
          iVar2 = 0;
          *(int *)(iVar6 + 0x1c) = iVar13;
          *(int *)(iVar6 + 0x20) = iVar11;
          *(int *)(iVar6 + 0x24) = iVar12;
          goto LAB_000105d6;
        }
        *(int *)(iVar6 + 0x1c) = iVar13;
        *(int *)(iVar6 + 0x20) = iVar11;
        *(int *)(iVar6 + 0x24) = iVar12;
        if (iVar2 < 4) goto LAB_000105d6;
LAB_0001064c:
        iVar6 = (iVar2 + -2) * 5;
        if (iVar2 < 1) {
          uVar8 = 0;
          iVar7 = 0;
          iVar9 = 0;
        }
        else {
          uVar8 = 0;
          pbVar10 = &UNK_00010a3f + iVar6;
          iVar7 = 0;
          iVar9 = 0;
          uVar5 = uVar4;
          while( true ) {
            iVar11 = uVar5 * 0xc + param_1;
            pbVar10 = pbVar10 + 1;
            uVar3 = (uint)*pbVar10;
            uVar5 = uVar5 - 1 & 3;
            uVar8 = iVar12 * uVar3 + uVar8;
            iVar9 = *(int *)(iVar11 + 0x1c) * uVar3 + iVar9;
            iVar7 = *(int *)(iVar11 + 0x20) * uVar3 + iVar7;
            if (&UNK_00010a3f + iVar6 + iVar2 == pbVar10) break;
            iVar12 = *(int *)(uVar5 * 0xc + param_1 + 0x24);
          }
        }
        *param_2 = iVar9 >> (&DAT_00010a44)[iVar6];
        param_2[1] = iVar7 >> (&DAT_00010a44)[iVar6];
        param_2[2] = uVar8 >> (&DAT_00010a44)[iVar6];
      }
      *(uint *)(param_1 + 0x18) = uVar4 + 1 & 3;
    }
    if (iVar1 == iVar14) {
      return iVar1;
    }
    iVar14 = iVar14 + 1;
    param_2 = param_2 + 5;
  } while( true );
}
