// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x40000、0x100、0x1520。
// 名称：FUN_0001ee8c
// 地址：0x1ee8c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001ee8c(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,undefined4 param_9,undefined1 *param_10,int param_11)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;

  iVar2 = param_11 + 1 >> 1;
  if (0 < iVar2) {
    iVar11 = 0;
    do {
      if (param_4 < 1) {
        iVar9 = 0;
        iVar10 = iVar9;
      }
      else {
        iVar9 = 0x40000;
        psVar1 = (short *)(param_2 + -2);
        iVar10 = 0x40000;
        piVar12 = param_3;
        do {
          piVar4 = piVar12 + 1;
          psVar1 = psVar1 + 1;
          iVar10 = (int)*(short *)(*piVar12 + iVar11 * 2) * (int)*psVar1 + iVar10;
          iVar9 = (int)*psVar1 * (int)*(short *)(*piVar12 + iVar11 * 2 + 2) + iVar9;
          piVar12 = piVar4;
        } while (param_3 + param_4 != piVar4);
        iVar10 = iVar10 >> 0x13;
        iVar9 = iVar9 >> 0x13;
      }
      if (param_8 < 1) {
        iVar3 = 0x100;
        iVar7 = 0x100;
      }
      else {
        iVar7 = 0x40000;
        iVar3 = 0x40000;
        psVar1 = (short *)(param_5 + -2);
        piVar12 = (int *)(param_7 + -4);
        piVar4 = param_6;
        do {
          piVar5 = piVar4 + 1;
          piVar12 = piVar12 + 1;
          psVar1 = psVar1 + 1;
          iVar3 = (int)*(short *)(*piVar4 + iVar11) * (int)*psVar1 + iVar3;
          iVar7 = (int)*psVar1 * (int)*(short *)(*piVar12 + iVar11) + iVar7;
          piVar4 = piVar5;
        } while (param_6 + param_8 != piVar5);
        iVar7 = (iVar7 >> 0x13) + 0x100;
        iVar3 = (iVar3 >> 0x13) + 0x100;
      }
      iVar11 = iVar11 + 2;
      iVar8 = param_1 + iVar7 * 4;
      iVar7 = param_1 + iVar3 * 4;
      iVar3 = *(int *)(iVar8 + 0x1520);
      iVar6 = *(int *)(iVar7 + 0x2d20);
      iVar7 = *(int *)(iVar7 + 0x2120) + *(int *)(iVar8 + 0x920);
      *param_10 = *(undefined1 *)(iVar3 + iVar10);
      param_10[1] = *(undefined1 *)(iVar7 + iVar10);
      param_10[2] = *(undefined1 *)(iVar6 + iVar10);
      param_10[3] = *(undefined1 *)(iVar3 + iVar9);
      param_10[4] = *(undefined1 *)(iVar7 + iVar9);
      param_10[5] = *(undefined1 *)(iVar6 + iVar9);
      param_10 = param_10 + 6;
    } while (iVar2 << 1 != iVar11);
  }
  return;
}
