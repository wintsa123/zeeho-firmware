// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xe32、0x800、0x719。
// 名称：FUN_000beda8
// 地址：0xbeda8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000beda8(short *param_1,short *param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;

  iVar5 = (int)param_3 >> 1;
  *param_2 = *param_1 - (short)(param_1[iVar5] * 0xe32 + 0x800 >> 0xc);
  if (1 < iVar5) {
    psVar3 = param_2 + iVar5 + -1;
    psVar6 = param_1 + iVar5;
    psVar7 = param_2;
    psVar8 = param_1 + 1;
    do {
      psVar9 = psVar8 + 1;
      sVar1 = *psVar8 - (short)(((int)psVar6[1] + (int)*psVar6) * 0x719 + 0x800 >> 0xc);
      psVar7[1] = sVar1;
      psVar3 = psVar3 + 1;
      *psVar3 = *psVar6 - (short)(((int)*psVar7 + (int)sVar1) * 0x71 + 0x40 >> 7);
      psVar6 = psVar6 + 1;
      psVar7 = psVar7 + 1;
      psVar8 = psVar9;
    } while ((short *)((int)param_1 + (param_3 & 0xfffffffe)) != psVar9);
  }
  psVar3 = (short *)((param_3 & 0xfffffffe) + (int)param_2);
  iVar2 = param_3 + 0x7fffffff;
  param_2[iVar2] = param_1[iVar2] - (short)(psVar3[-1] * 0xe2 + 0x40 >> 7);
  iVar4 = (int)*param_2 + (param_2[iVar5] * 0x1b2 + 0x800 >> 0xc);
  *param_1 = (short)(iVar4 + 1 >> 1);
  if (1 < iVar5) {
    iVar5 = iVar4;
    psVar7 = param_1;
    psVar6 = psVar3;
    psVar8 = param_2 + 1;
    do {
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
      psVar9 = psVar8 + 1;
      iVar4 = (int)*psVar8 + (((int)*psVar6 + (int)sVar1) * 0xd9 + 0x800 >> 0xc);
      psVar7[1] = (short)((int)sVar1 + ((iVar5 + iVar4) * 0x1961 + 0x800 >> 0xc) + 1 >> 1);
      psVar7 = psVar7 + 2;
      *psVar7 = (short)(iVar4 + 1 >> 1);
      iVar5 = iVar4;
      psVar8 = psVar9;
    } while (psVar3 != psVar9);
  }
  param_1[iVar2] = (short)((int)param_2[iVar2] + (iVar4 * 0x32c2 + 0x800 >> 0xc) + 1 >> 1);
  return;
}
