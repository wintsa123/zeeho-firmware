// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00029eca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00029e70
// 地址：0x29e70
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00029e70(short *param_1,int *param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  bool bVar12;

  if (0 < param_4) {
    iVar7 = 0;
    piVar3 = param_2 + -1;
    do {
      piVar3 = piVar3 + 1;
      *piVar3 = iVar7;
      iVar7 = iVar7 + 1;
    } while (param_4 != iVar7);
    if (1 < param_4) {
      iVar7 = 1;
      psVar11 = param_1;
      piVar3 = param_2;
      do {
        piVar3 = piVar3 + 1;
        psVar11 = psVar11 + 1;
        sVar1 = *psVar11;
        piVar4 = piVar3;
        psVar5 = psVar11;
        iVar9 = iVar7;
        do {
          iVar8 = iVar9 + -1;
          if (sVar1 <= psVar5[-1]) {
            psVar5 = param_1 + iVar9;
            piVar4 = param_2 + iVar9;
            goto LAB_00029eca;
          }
          iVar9 = piVar4[-1];
          *psVar5 = psVar5[-1];
          *piVar4 = iVar9;
          piVar4 = piVar4 + -1;
          psVar5 = psVar5 + -1;
          iVar9 = iVar8;
        } while (iVar8 != 0);
        psVar5 = param_1;
        piVar4 = param_2;
LAB_00029eca:
        *psVar5 = sVar1;
        *piVar4 = iVar7;
        iVar7 = iVar7 + 1;
      } while (param_4 != iVar7);
    }
  }
  if (param_4 < param_3) {
    iVar7 = param_4;
    psVar11 = param_1 + param_4 + -0x80000000;
    do {
      while( true ) {
        psVar5 = psVar11 + 1;
        sVar1 = *psVar11;
        psVar11 = psVar5;
        if (sVar1 <= param_1[param_4 + 0x7fffffff]) break;
        iVar9 = param_4 + -2;
        psVar6 = param_1 + param_4 + -1;
        piVar3 = param_2 + param_4 + -1;
        if (-1 < iVar9) {
          do {
            sVar2 = psVar6[-1];
            if (sVar1 <= sVar2) break;
            iVar10 = piVar3[-1];
            iVar8 = iVar9 + -1;
            *psVar6 = sVar2;
            bVar12 = iVar9 != 0;
            *piVar3 = iVar10;
            psVar6 = psVar6 + -1;
            iVar9 = iVar8;
            piVar3 = piVar3 + -1;
          } while (bVar12);
        }
        param_1[iVar9 + 1] = sVar1;
        param_2[iVar9 + 1] = iVar7;
        iVar7 = iVar7 + 1;
        if (param_1 + param_3 == psVar5) {
          return;
        }
      }
      iVar7 = iVar7 + 1;
    } while (param_1 + param_3 != psVar5);
  }
  return;
}
