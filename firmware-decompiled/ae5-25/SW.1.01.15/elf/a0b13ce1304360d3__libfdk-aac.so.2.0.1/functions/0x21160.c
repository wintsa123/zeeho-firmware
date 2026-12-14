// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021160
// 地址：0x21160
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00021160(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;

  if (param_3 == 2) {
    if (param_4 == 0) {
      bVar2 = *(byte *)((int)param_2 + 9);
      psVar10 = (short *)param_2[1];
      if (bVar2 != 0) {
        piVar8 = (int *)(param_5 + -4);
        iVar6 = 0;
        psVar9 = psVar10;
        do {
          psVar1 = psVar9 + 1;
          iVar11 = (int)*psVar1;
          if (iVar6 < iVar11) {
            iVar3 = 1;
            piVar4 = (int *)(param_1 + iVar6 * 4);
            do {
              piVar5 = piVar4 + 1;
              iVar3 = iVar3 + ((int)((ulonglong)((longlong)*piVar4 * (longlong)*piVar4) >> 0x20) >>
                              (0x1fU - LZCOUNT(iVar11 - *psVar9) & 0xff));
              piVar4 = piVar5;
            } while ((int *)(param_1 + iVar11 * 4) != piVar5);
            iVar6 = iVar11;
          }
          else {
            iVar3 = 1;
          }
          piVar8 = piVar8 + 1;
          *piVar8 = LZCOUNT(iVar3) + -1;
          psVar9 = psVar1;
        } while (psVar10 + (short)(ushort)bVar2 != psVar1);
      }
    }
    else {
      bVar2 = *(byte *)(param_2 + 2);
      psVar10 = (short *)*param_2;
      if (bVar2 != 0) {
        piVar8 = (int *)(param_5 + -4);
        iVar6 = 0;
        psVar9 = psVar10;
        do {
          psVar1 = psVar9 + 1;
          iVar3 = (int)*psVar1;
          iVar11 = 1;
          if (iVar6 < iVar3) {
            do {
              iVar7 = iVar6 >> 3;
              iVar6 = iVar6 + 1;
              iVar7 = *(int *)(param_1 + iVar7 * 4);
              iVar11 = iVar11 + ((int)((ulonglong)((longlong)iVar7 * (longlong)iVar7) >> 0x20) >>
                                (0x1fU - LZCOUNT(iVar3 - *psVar9) & 0xff));
            } while (iVar3 != iVar6);
          }
          piVar8 = piVar8 + 1;
          *piVar8 = LZCOUNT(iVar11) + -1;
          psVar9 = psVar1;
        } while (psVar10 + (short)(ushort)bVar2 != psVar1);
        return;
      }
    }
  }
  else if (param_4 == 0) {
    bVar2 = *(byte *)(param_2 + 2);
    psVar10 = (short *)*param_2;
    if (bVar2 != 0) {
      piVar8 = (int *)(param_5 + -4);
      iVar6 = 0;
      psVar9 = psVar10;
      do {
        psVar1 = psVar9 + 1;
        iVar11 = (int)*psVar1;
        if (iVar6 < iVar11) {
          iVar3 = 1;
          piVar4 = (int *)(param_1 + iVar6 * 4);
          do {
            piVar5 = piVar4 + 1;
            iVar3 = iVar3 + ((int)((ulonglong)((longlong)*piVar4 * (longlong)*piVar4) >> 0x20) >>
                            (0x1fU - LZCOUNT(iVar11 - *psVar9) & 0xff));
            piVar4 = piVar5;
          } while ((int *)(param_1 + iVar11 * 4) != piVar5);
          iVar6 = iVar11;
        }
        else {
          iVar3 = 1;
        }
        piVar8 = piVar8 + 1;
        *piVar8 = LZCOUNT(iVar3) + -1;
        psVar9 = psVar1;
      } while (psVar1 != psVar10 + bVar2);
    }
  }
  else {
    bVar2 = *(byte *)((int)param_2 + 9);
    psVar10 = (short *)param_2[1];
    if (bVar2 != 0) {
      iVar6 = 0;
      piVar8 = (int *)(param_5 + -4);
      psVar9 = psVar10;
      do {
        psVar1 = psVar9 + 1;
        iVar11 = (int)*psVar1;
        if (iVar6 < iVar11 * 8) {
          iVar3 = 1;
          piVar4 = (int *)(param_1 + iVar6 * 4);
          do {
            piVar5 = piVar4 + 1;
            iVar3 = iVar3 + (((int)((ulonglong)((longlong)*piVar4 * (longlong)*piVar4) >> 0x20) >>
                             (0x1fU - LZCOUNT(iVar11 - *psVar9) & 0xff)) + iVar3 >> 3);
            piVar4 = piVar5;
          } while ((int *)(param_1 + iVar11 * 0x20) != piVar5);
          iVar6 = iVar11 << 3;
        }
        else {
          iVar3 = 1;
        }
        piVar8 = piVar8 + 1;
        *piVar8 = LZCOUNT(iVar3) + -1;
        psVar9 = psVar1;
      } while (psVar1 != psVar10 + bVar2);
    }
  }
  return;
}
