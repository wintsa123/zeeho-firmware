// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0007c840
// 地址：0x7c840
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007c840(int param_1,int param_2,uint param_3,uint param_4)

{
  short *psVar2;
  short *psVar1;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  if (param_3 < 4) {
    uVar9 = 0;
    iVar7 = 0;
  }
  else {
    iVar4 = 0;
    iVar7 = 0;
    iVar8 = (param_3 - 4 >> 2) + 1;
    iVar5 = param_2;
    iVar6 = param_1;
    do {
      psVar1 = (short *)(param_2 + iVar4);
      psVar3 = (short *)(param_1 + iVar4);
      iVar4 = iVar4 + 8;
      iVar7 = iVar7 + ((int)*psVar3 * (int)*psVar1 >> (param_4 & 0xff)) +
              ((int)*(short *)(iVar6 + 2) * (int)*(short *)(iVar5 + 2) >> (param_4 & 0xff)) +
              ((int)*(short *)(iVar6 + 4) * (int)*(short *)(iVar5 + 4) >> (param_4 & 0xff)) +
              ((int)*(short *)(iVar6 + 6) * (int)*(short *)(iVar5 + 6) >> (param_4 & 0xff));
      iVar5 = iVar5 + 8;
      iVar6 = iVar6 + 8;
    } while (iVar4 != iVar8 * 8);
    uVar9 = iVar8 * 4;
  }
  if (uVar9 < param_3) {
    psVar1 = (short *)(param_1 + uVar9 * 2);
    psVar3 = (short *)(param_2 + uVar9 * 2);
    do {
      psVar2 = psVar1 + 1;
      iVar7 = iVar7 + ((int)*psVar1 * (int)*psVar3 >> (param_4 & 0xff));
      psVar1 = psVar2;
      psVar3 = psVar3 + 1;
    } while (psVar2 != (short *)(param_1 + param_3 * 2));
  }
  return iVar7;
}
