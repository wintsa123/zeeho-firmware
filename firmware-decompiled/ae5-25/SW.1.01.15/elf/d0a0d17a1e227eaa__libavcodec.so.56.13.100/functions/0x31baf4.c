// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7ffff。
// 名称：FUN_0031baf4
// 地址：0x31baf4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031baf4(int param_1,int param_2,int param_3,int param_4,short *param_5,int param_6,
                 int param_7)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;

  if (0 < param_7) {
    psVar7 = (short *)(param_4 + -2);
    psVar8 = (short *)(param_1 + -2);
    psVar6 = (short *)(param_3 + -2);
    psVar5 = (short *)(param_2 + -2);
    psVar9 = (short *)(param_6 + -2);
    psVar3 = param_5;
    do {
      psVar7 = psVar7 + 1;
      psVar9 = psVar9 + 1;
      sVar1 = *psVar3;
      sVar2 = (short)((((int)*psVar7 + (int)*psVar9) * 3 + 4U & 0x7ffff) >> 3);
      psVar4 = psVar3 + 1;
      *psVar3 = sVar1 - sVar2;
      psVar6 = psVar6 + 1;
      sVar1 = ((*psVar7 - *psVar6) + sVar2) - sVar1;
      *psVar7 = sVar1;
      psVar5 = psVar5 + 1;
      sVar1 = *psVar6 + (short)((int)sVar1 + (int)*psVar5 + *psVar6 * 4 + 8 >> 4);
      *psVar6 = sVar1;
      psVar8 = psVar8 + 1;
      *psVar5 = *psVar5 + (short)(((int)sVar1 + (int)*psVar8) * 3 >> 1);
      psVar3 = psVar4;
    } while (param_5 + param_7 != psVar4);
  }
  return;
}
