// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00022148、LAB_000221bc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000220a8
// 地址：0x220a8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000220a8(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,int *param_9,undefined1 *param_10,int param_11)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar6;
  int *piVar5;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  char cVar12;
  short *psVar13;

  if (param_11 < 1) {
    param_11 = 0;
  }
  else {
    iVar7 = 0;
    do {
      if (param_4 < 1) {
        iVar10 = 0;
        if (0 < param_8) goto LAB_00022148;
        iVar1 = -0x10000;
        cVar12 = '\0';
        iVar8 = iVar1;
      }
      else {
        iVar10 = 0x200;
        psVar13 = (short *)(param_2 + -2);
        piVar11 = param_3;
        do {
          piVar5 = piVar11 + 1;
          psVar13 = psVar13 + 1;
          iVar10 = (int)*(short *)(*piVar11 + iVar7) * (int)*psVar13 + iVar10;
          piVar11 = piVar5;
        } while (param_3 + param_4 != piVar5);
        iVar10 = iVar10 >> 10;
        if (param_8 < 1) {
          iVar1 = -0x10000;
          iVar8 = iVar1;
        }
        else {
LAB_00022148:
          iVar1 = -0x3fffe00;
          psVar13 = (short *)(param_5 + -2);
          iVar8 = -0x3fffe00;
          piVar11 = (int *)(param_7 + -4);
          piVar5 = param_6;
          do {
            piVar6 = piVar5 + 1;
            piVar11 = piVar11 + 1;
            psVar13 = psVar13 + 1;
            iVar8 = (int)*(short *)(*piVar5 + iVar7) * (int)*psVar13 + iVar8;
            iVar1 = (int)*psVar13 * (int)*(short *)(*piVar11 + iVar7) + iVar1;
            piVar5 = piVar6;
          } while (param_6 + param_8 != piVar6);
          iVar1 = iVar1 >> 10;
          iVar8 = iVar8 >> 10;
          if (param_4 < 1) {
            cVar12 = '\0';
            goto LAB_000221bc;
          }
        }
        iVar3 = 0x40000;
        piVar11 = param_9;
        psVar13 = (short *)(param_2 + -2);
        do {
          piVar5 = piVar11 + 1;
          psVar13 = psVar13 + 1;
          iVar3 = (int)*(short *)(*piVar11 + iVar7) * (int)*psVar13 + iVar3;
          piVar11 = piVar5;
        } while (piVar5 != param_9 + param_4);
        uVar2 = iVar3 >> 0x13;
        if ((iVar3 * 0x10 < 0) && ((uVar2 & 0xffffff00) != 0)) {
          cVar12 = (char)((int)-uVar2 >> 0x1f);
        }
        else {
          cVar12 = (char)uVar2;
        }
      }
LAB_000221bc:
      iVar10 = *(int *)(param_1 + 0x3c48) * (iVar10 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      uVar2 = *(int *)(param_1 + 0x3c4c) * iVar1 + iVar10;
      uVar4 = *(int *)(param_1 + 0x3c58) * iVar8 + iVar10;
      uVar9 = *(int *)(param_1 + 0x3c54) * iVar8 + *(int *)(param_1 + 0x3c50) * iVar1 + iVar10;
      if (((uVar2 | uVar4 | uVar9) & 0xc0000000) != 0) {
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        if ((uVar9 & 0xc0000000) != 0) {
          uVar9 = (int)-uVar9 >> 0x1f & 0x3fffffff;
        }
        if ((uVar4 & 0xc0000000) != 0) {
          uVar4 = (int)-uVar4 >> 0x1f & 0x3fffffff;
        }
      }
      iVar7 = iVar7 + 2;
      *param_10 = (char)((int)uVar2 >> 0x16);
      param_10[1] = (char)((int)uVar9 >> 0x16);
      param_10[3] = cVar12;
      param_10[2] = (char)((int)uVar4 >> 0x16);
      param_10 = param_10 + 4;
    } while (param_11 << 1 != iVar7);
    param_11 = param_11 << 2;
  }
  iVar10 = *(int *)(param_1 + 0x3be8);
  iVar7 = *(int *)(param_1 + 0x3be4);
  *(undefined4 *)(*(int *)(param_1 + 0x3be0) + param_11) = 0;
  *(undefined4 *)(iVar7 + param_11) = 0;
  *(undefined4 *)(iVar10 + param_11) = 0;
  return;
}
