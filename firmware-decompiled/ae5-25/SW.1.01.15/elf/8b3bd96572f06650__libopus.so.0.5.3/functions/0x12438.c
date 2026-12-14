// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_0001ada4，操作全局量 LAB_00012544、LAB_00012506，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012438
// 地址：0x12438
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00012438(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int local_44;
  int local_40;

  psVar7 = *(short **)(param_1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x24);
  local_44 = 0;
  local_40 = 0;
  do {
    if (0 < param_4) {
      iVar12 = 0;
      psVar11 = psVar7;
      do {
        sVar1 = *psVar11;
        psVar11 = psVar11 + 1;
        iVar15 = (int)*psVar11;
        iVar8 = (int)sVar1 << (param_6 & 0xff);
        iVar9 = local_44 + iVar8;
        iVar13 = iVar15 - sVar1 << (param_6 & 0xff);
        if (iVar13 < 1) {
LAB_00012544:
          *(undefined4 *)(param_3 + (*(int *)(param_1 + 8) * local_40 + iVar12) * 4) = 1;
        }
        else {
          iVar6 = 0;
          iVar3 = 0;
          piVar10 = (int *)(param_2 + iVar9 * 4);
          do {
            piVar5 = piVar10 + 1;
            iVar4 = *piVar10;
            if (iVar3 < iVar4) {
              iVar3 = iVar4;
            }
            if (iVar4 <= iVar6) {
              iVar6 = iVar4;
            }
            piVar10 = piVar5;
          } while ((int *)(param_2 + (iVar13 + iVar9) * 4) != piVar5);
          if (iVar3 < -iVar6) {
            iVar3 = -iVar6;
          }
          if (iVar3 == 0) goto LAB_00012544;
          uVar14 = ((0x1fU - LZCOUNT(iVar3) & 0xffff) - 0xe) +
                   ((int)(param_6 + ((int)*(short *)(*(int *)(param_1 + 0x30) + iVar12 * 2) >> 3) +
                         1) >> 1);
          if ((int)uVar14 < 1) {
            iVar13 = 0;
            piVar10 = (int *)(param_2 + (iVar9 + 0x3fffffff) * 4);
            do {
              piVar10 = piVar10 + 1;
              iVar8 = iVar8 + 1;
              sVar1 = (short)(*piVar10 << (-uVar14 & 0xff));
              iVar13 = (int)sVar1 * (int)sVar1 + iVar13;
            } while (iVar8 < iVar15 << (param_6 & 0xff));
            if (uVar14 == 0) goto LAB_00012506;
            iVar8 = FUN_0001ada4(iVar13);
            iVar8 = iVar8 >> (-uVar14 & 0xff);
          }
          else {
            iVar13 = 0;
            piVar10 = (int *)(param_2 + (iVar9 + 0x3fffffff) * 4);
            do {
              piVar10 = piVar10 + 1;
              iVar8 = iVar8 + 1;
              sVar1 = (short)(*piVar10 >> (uVar14 & 0xff));
              iVar13 = (int)sVar1 * (int)sVar1 + iVar13;
            } while (iVar8 < iVar15 << (param_6 & 0xff));
LAB_00012506:
            iVar8 = FUN_0001ada4(iVar13);
            iVar8 = iVar8 << (uVar14 & 0xff);
          }
          *(int *)(param_3 + (*(int *)(param_1 + 8) * local_40 + iVar12) * 4) = iVar8 + 1;
        }
        iVar12 = iVar12 + 1;
      } while (psVar7 + param_4 != psVar11);
    }
    local_44 = local_44 + (iVar2 << (param_6 & 0xff));
    local_40 = local_40 + 1;
    if (param_5 <= local_40) {
      return;
    }
  } while( true );
}
