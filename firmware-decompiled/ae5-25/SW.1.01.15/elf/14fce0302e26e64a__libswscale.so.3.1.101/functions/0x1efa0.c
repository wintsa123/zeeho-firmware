// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1000、0x1920、0xd20。
// 名称：FUN_0001efa0
// 地址：0x1efa0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001efa0(int param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,
                 undefined1 *param_6,int param_7,int param_8,int param_9)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  short *psVar14;
  short *local_4c;
  short *local_48;

  iVar9 = *param_2;
  iVar11 = param_2[1];
  iVar7 = param_7 + 1 >> 1;
  if (0 < iVar7) {
    local_48 = (short *)(param_3[1] + -2);
    psVar13 = (short *)(*param_4 + -2);
    iVar8 = 0;
    local_4c = (short *)(*param_3 + -2);
    psVar14 = (short *)(param_4[1] + -2);
    do {
      psVar14 = psVar14 + 1;
      local_48 = local_48 + 1;
      psVar13 = psVar13 + 1;
      local_4c = local_4c + 1;
      iVar4 = iVar8 * 4;
      iVar5 = iVar8 * 4;
      sVar1 = *(short *)(iVar11 + 2 + iVar8 * 4);
      sVar2 = *(short *)(iVar9 + 2 + iVar8 * 4);
      iVar8 = iVar8 + 1;
      iVar10 = param_1 + ((0x1000 - param_9) * (int)*psVar13 + param_9 * *psVar14 >> 0x13) * 4;
      iVar3 = param_1 + ((0x1000 - param_9) * (int)*local_4c + param_9 * *local_48 >> 0x13) * 4;
      iVar6 = (0x1000 - param_8) * (int)*(short *)(iVar9 + iVar5) +
              param_8 * *(short *)(iVar11 + iVar4) >> 0x13;
      iVar12 = *(int *)(iVar10 + 0x1920);
      iVar10 = *(int *)(iVar10 + 0xd20) + *(int *)(iVar3 + 0x2520);
      iVar4 = *(int *)(iVar3 + 0x3120);
      *param_6 = *(undefined1 *)(iVar12 + iVar6);
      param_6[1] = *(undefined1 *)(iVar10 + iVar6);
      iVar5 = (0x1000 - param_8) * (int)sVar2 + param_8 * sVar1 >> 0x13;
      param_6[2] = *(undefined1 *)(iVar4 + iVar6);
      param_6[3] = *(undefined1 *)(iVar12 + iVar5);
      param_6[4] = *(undefined1 *)(iVar10 + iVar5);
      param_6[5] = *(undefined1 *)(iVar4 + iVar5);
      param_6 = param_6 + 6;
    } while (iVar8 != iVar7);
  }
  return;
}
