// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xff00。
// 名称：FUN_0003c428
// 地址：0x3c428
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c428(int param_1,byte *param_2,byte *param_3,uint param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;

  piVar9 = *(int **)(param_1 + 8);
  uVar10 = (uint)(*(ushort **)(param_1 + 0xc))[1];
  if (((((int)param_4 < 0) || (piVar9[1] < (int)(uVar10 + param_4) || param_5 < 0)) ||
      (uVar8 = (uint)**(ushort **)(param_1 + 0xc), *piVar9 < (int)(uVar8 + param_5))) ||
     (uVar10 = uVar10 * *(byte *)(param_1 + 0x12),
     param_3 < param_2 + uVar8 * ((int)(uVar10 + 7) >> 3))) {
    return 3;
  }
  iVar12 = piVar9[2];
  pbVar1 = (byte *)(param_5 * iVar12 + ((int)param_4 >> 3) + piVar9[3]);
  param_4 = param_4 & 7;
  if (param_4 == 0) {
    if (uVar8 != 0) {
      uVar5 = uVar10 - 8 >> 3;
      iVar11 = uVar5 + 1;
      do {
        pbVar4 = pbVar1;
        uVar7 = uVar10;
        pbVar3 = param_2;
        if (7 < uVar10) {
          pbVar4 = pbVar1 + -1;
          do {
            pbVar2 = pbVar3 + 1;
            pbVar4 = pbVar4 + 1;
            *pbVar4 = *pbVar4 | *pbVar3;
            pbVar3 = pbVar2;
          } while (pbVar2 != param_2 + iVar11);
          pbVar4 = pbVar1 + iVar11;
          uVar7 = (uVar10 - 8) + uVar5 * -8;
          pbVar3 = param_2 + iVar11;
        }
        param_2 = pbVar3;
        if (uVar7 != 0) {
          param_2 = pbVar3 + 1;
          *pbVar4 = (byte)(0xff00 >> (uVar7 & 0xff)) & *pbVar3 | *pbVar4;
        }
        uVar8 = uVar8 - 1;
        pbVar1 = pbVar1 + iVar12;
      } while (uVar8 != 0);
    }
  }
  else if (uVar8 != 0) {
    uVar5 = uVar10 - 8 >> 3;
    iVar11 = uVar5 + 1;
    do {
      if (uVar10 < 8) {
        uVar6 = 0;
        uVar7 = uVar10;
        pbVar4 = pbVar1;
      }
      else {
        uVar6 = 0;
        pbVar4 = param_2;
        pbVar3 = pbVar1;
        do {
          pbVar2 = pbVar4 + 1;
          uVar7 = uVar6 | *pbVar4;
          uVar6 = uVar7 << 8;
          *pbVar3 = *pbVar3 | (byte)(uVar7 >> param_4);
          pbVar4 = pbVar2;
          pbVar3 = pbVar3 + 1;
        } while (pbVar2 != param_2 + iVar11);
        pbVar4 = pbVar1 + iVar11;
        param_2 = param_2 + iVar11;
        uVar7 = (uVar10 - 8) + uVar5 * -8;
      }
      if (uVar7 == 0) {
        *pbVar4 = (byte)(uVar6 >> param_4) | *pbVar4;
      }
      else {
        pbVar3 = param_2 + 1;
        uVar6 = uVar6 | (uint)*param_2 & 0xff00U >> (uVar7 & 0xff);
        *pbVar4 = *pbVar4 | (byte)(uVar6 >> param_4);
        param_2 = pbVar3;
        if (8 < (int)(param_4 + uVar7)) {
          pbVar4[1] = (byte)((uVar6 << 8) >> param_4) | pbVar4[1];
        }
      }
      uVar8 = uVar8 - 1;
      pbVar1 = pbVar1 + iVar12;
    } while (uVar8 != 0);
  }
  return 0;
}
