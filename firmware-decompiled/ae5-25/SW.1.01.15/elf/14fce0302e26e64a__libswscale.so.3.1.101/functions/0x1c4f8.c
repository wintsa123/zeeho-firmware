// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001c662、LAB_0001c640，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c4f8
// 地址：0x1c4f8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001c4f8(int param_1,int param_2,int param_3,int *param_4,int param_5,char *param_6,
                 uint param_7)

{
  int *piVar2;
  int *piVar1;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  short *psVar11;
  uint uVar12;
  char *pcVar13;

  iVar6 = *(int *)(param_1 + 0x6d28);
  if (*(int *)(param_1 + 0x34) == 0x19) {
    if (0 < (int)param_7) {
      uVar12 = 0;
      pcVar13 = param_6;
      do {
        while( true ) {
          iVar8 = (uint)*(byte *)(iVar6 + (uVar12 & 7)) << 0xc;
          iVar5 = (uint)*(byte *)(iVar6 + (uVar12 + 3 & 7)) << 0xc;
          if (param_3 < 1) break;
          psVar11 = (short *)(param_2 + -2);
          piVar10 = (int *)(param_5 + -4);
          piVar1 = param_4;
          do {
            piVar2 = piVar1 + 1;
            piVar10 = piVar10 + 1;
            psVar11 = psVar11 + 1;
            iVar8 = (int)*(short *)(*piVar1 + uVar12 * 2) * (int)*psVar11 + iVar8;
            iVar5 = (int)*psVar11 * (int)*(short *)(*piVar10 + uVar12 * 2) + iVar5;
            piVar1 = piVar2;
          } while (param_4 + param_3 != piVar2);
          uVar9 = iVar8 >> 0x13;
          pcVar3 = pcVar13;
          if ((uVar9 & 0xffffff00) == 0) goto LAB_0001c662;
          uVar4 = iVar5 >> 0x13;
          *pcVar13 = (char)((int)-uVar9 >> 0x1f);
          if ((uVar4 & 0xffffff00) != 0) goto LAB_0001c640;
LAB_0001c66e:
          uVar12 = uVar12 + 1;
          pcVar13[1] = (char)uVar4;
          pcVar13 = pcVar13 + 2;
          if (param_7 == uVar12) {
            return;
          }
        }
        uVar9 = iVar8 >> 0x13;
        pcVar3 = param_6 + uVar12 * 2;
LAB_0001c662:
        uVar4 = iVar5 >> 0x13;
        *pcVar3 = (char)uVar9;
        if ((uVar4 & 0xffffff00) == 0) goto LAB_0001c66e;
LAB_0001c640:
        uVar12 = uVar12 + 1;
        pcVar13[1] = (char)((int)-uVar4 >> 0x1f);
        pcVar13 = pcVar13 + 2;
      } while (uVar12 != param_7);
    }
  }
  else if (0 < (int)param_7) {
    uVar12 = 0;
    pcVar13 = param_6;
    do {
      iVar5 = (uint)*(byte *)(iVar6 + (uVar12 & 7)) << 0xc;
      iVar8 = (uint)*(byte *)(iVar6 + (uVar12 + 3 & 7)) << 0xc;
      if (param_3 < 1) {
        uVar9 = iVar8 >> 0x13;
        pcVar3 = param_6 + uVar12 * 2;
LAB_0001c5c4:
        cVar7 = (char)uVar9;
      }
      else {
        psVar11 = (short *)(param_2 + -2);
        piVar10 = (int *)(param_5 + -4);
        piVar1 = param_4;
        do {
          piVar2 = piVar1 + 1;
          piVar10 = piVar10 + 1;
          psVar11 = psVar11 + 1;
          iVar5 = (int)*(short *)(*piVar1 + uVar12 * 2) * (int)*psVar11 + iVar5;
          iVar8 = (int)*psVar11 * (int)*(short *)(*piVar10 + uVar12 * 2) + iVar8;
          piVar1 = piVar2;
        } while (param_4 + param_3 != piVar2);
        uVar9 = iVar8 >> 0x13;
        pcVar3 = pcVar13;
        if ((uVar9 & 0xffffff00) == 0) goto LAB_0001c5c4;
        cVar7 = (char)((int)-uVar9 >> 0x1f);
      }
      uVar9 = iVar5 >> 0x13;
      *pcVar3 = cVar7;
      if ((uVar9 & 0xffffff00) == 0) {
        uVar12 = uVar12 + 1;
        pcVar13[1] = (char)uVar9;
        pcVar13 = pcVar13 + 2;
        if (param_7 == uVar12) {
          return;
        }
      }
      else {
        uVar12 = uVar12 + 1;
        pcVar13[1] = (char)((int)-uVar9 >> 0x1f);
        pcVar13 = pcVar13 + 2;
        if (uVar12 == param_7) {
          return;
        }
      }
    } while( true );
  }
  return;
}
