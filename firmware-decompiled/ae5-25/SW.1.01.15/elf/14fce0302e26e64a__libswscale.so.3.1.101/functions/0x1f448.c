// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800、0x3120、0xd20。
// 名称：FUN_0001f448
// 地址：0x1f448
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001f448(int param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,
                 undefined1 *param_6,int param_7,int param_8)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  short *psVar12;

  iVar3 = param_7 + 1 >> 1;
  if (param_8 < 0x800) {
    if (0 < iVar3) {
      psVar8 = (short *)(*param_3 + -2);
      psVar7 = (short *)(*param_4 + -2);
      iVar5 = 0;
      do {
        psVar8 = psVar8 + 1;
        psVar7 = psVar7 + 1;
        iVar9 = param_1 + (*psVar8 + 0x40 >> 7) * 4;
        iVar6 = param_1 + (*psVar7 + 0x40 >> 7) * 4;
        iVar2 = *(int *)(iVar9 + 0x3120);
        iVar4 = *(short *)(param_2 + iVar5 * 4) + 0x40 >> 7;
        iVar9 = *(int *)(iVar6 + 0xd20) + *(int *)(iVar9 + 0x2520);
        sVar1 = *(short *)(param_2 + 2 + iVar5 * 4);
        iVar11 = *(int *)(iVar6 + 0x1920);
        iVar5 = iVar5 + 1;
        *param_6 = *(undefined1 *)(iVar2 + iVar4);
        iVar6 = sVar1 + 0x40 >> 7;
        param_6[1] = *(undefined1 *)(iVar9 + iVar4);
        param_6[2] = *(undefined1 *)(iVar11 + iVar4);
        param_6[3] = *(undefined1 *)(iVar2 + iVar6);
        param_6[4] = *(undefined1 *)(iVar9 + iVar6);
        param_6[5] = *(undefined1 *)(iVar11 + iVar6);
        param_6 = param_6 + 6;
      } while (iVar5 != iVar3);
    }
  }
  else if (0 < iVar3) {
    psVar8 = (short *)(param_3[1] + -2);
    psVar10 = (short *)(param_4[1] + -2);
    psVar7 = (short *)(*param_3 + -2);
    psVar12 = (short *)(*param_4 + -2);
    iVar5 = 0;
    do {
      psVar8 = psVar8 + 1;
      psVar7 = psVar7 + 1;
      psVar12 = psVar12 + 1;
      psVar10 = psVar10 + 1;
      iVar4 = param_1 + ((int)*psVar7 + (int)*psVar8 + 0x80 >> 8) * 4;
      iVar6 = *(int *)(iVar4 + 0x3120);
      iVar2 = param_1 + ((int)*psVar10 + (int)*psVar12 + 0x80 >> 8) * 4;
      iVar9 = *(short *)(param_2 + iVar5 * 4) + 0x40 >> 7;
      iVar11 = *(int *)(iVar2 + 0xd20) + *(int *)(iVar4 + 0x2520);
      iVar4 = *(int *)(iVar2 + 0x1920);
      iVar2 = *(short *)(param_2 + 2 + iVar5 * 4) + 0x40 >> 7;
      iVar5 = iVar5 + 1;
      *param_6 = *(undefined1 *)(iVar6 + iVar9);
      param_6[1] = *(undefined1 *)(iVar11 + iVar9);
      param_6[2] = *(undefined1 *)(iVar4 + iVar9);
      param_6[3] = *(undefined1 *)(iVar6 + iVar2);
      param_6[4] = *(undefined1 *)(iVar11 + iVar2);
      param_6[5] = *(undefined1 *)(iVar4 + iVar2);
      param_6 = param_6 + 6;
    } while (iVar5 != iVar3);
    return;
  }
  return;
}
