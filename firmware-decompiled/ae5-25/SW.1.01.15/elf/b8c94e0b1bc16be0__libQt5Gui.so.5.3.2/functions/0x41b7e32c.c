// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：FUN_41b7e32c
// 地址：0x41b7e32c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7e32c(short *param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;

  sVar1 = param_3[2];
  iVar13 = 0;
  iVar9 = *(int *)(param_3 + 4);
  sVar2 = *param_3;
  iVar12 = (int)sVar2;
  sVar3 = param_3[6];
  iVar14 = (int)(short)iVar9;
  iVar15 = (iVar14 - iVar12) + 1;
  iVar5 = 0;
  psVar7 = param_1;
  while( true ) {
    if (param_2 <= iVar13) {
      return;
    }
    sVar4 = psVar7[2];
    if (sVar3 < sVar4) break;
    iVar6 = iVar5;
    if (sVar1 <= sVar4) {
      iVar10 = (int)*psVar7;
      if ((iVar10 <= iVar14) && (iVar12 < (int)(iVar10 + (uint)(ushort)psVar7[1]))) {
        if (iVar10 < iVar12) {
          iVar10 = (uint)(ushort)psVar7[1] - (iVar12 - iVar10);
          if (iVar15 <= iVar10) {
            iVar10 = iVar15;
          }
          param_1[iVar5 * 4 + 1] = (short)iVar10;
          param_1[iVar5 * 4] = sVar2;
        }
        else {
          param_1[iVar5 * 4] = *psVar7;
          uVar11 = (iVar9 + 1) - iVar10;
          uVar8 = (ushort)uVar11;
          if ((uint)(ushort)psVar7[1] <= (uVar11 & 0xffff)) {
            uVar8 = psVar7[1];
          }
          param_1[iVar5 * 4 + 1] = uVar8;
        }
        if (param_1[iVar5 * 4 + 1] != 0) {
          param_1[iVar5 * 4 + 2] = sVar4;
          iVar6 = iVar5 + 1;
          *(char *)(param_1 + iVar5 * 4 + 3) = (char)psVar7[3];
        }
      }
    }
    iVar13 = iVar13 + 1;
    psVar7 = psVar7 + 4;
    iVar5 = iVar6;
  }
  return;
}
