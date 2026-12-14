// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00096f24
// 地址：0x96f24
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00096f24(int param_1,int param_2,int param_3,int param_4,short param_5,int param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;

  psVar5 = (short *)(param_1 + param_4 * 0x10 + -2);
  param_1 = param_1 + param_3 * 0x10;
  iVar6 = param_2 + param_3 * 0x20;
  iVar3 = 0;
  do {
    psVar5 = psVar5 + 1;
    iVar4 = (int)*psVar5 * (int)param_5 * 2;
    if (iVar4 != 0) {
      sVar1 = *(short *)(param_1 + iVar3 * 2);
      iVar2 = *(int *)(param_2 + param_4 * 0x20 + iVar3 * 4) + param_6;
      iVar7 = iVar2;
      if (sVar1 != 0) {
        iVar7 = *(int *)(iVar6 + iVar3 * 4);
        if (iVar7 < iVar2) {
          sVar1 = (short)((int)sVar1 >> (iVar2 - iVar7 & 0xffU));
          iVar7 = iVar2;
        }
        else {
          iVar4 = iVar4 >> (iVar7 - iVar2 & 0xffU);
        }
      }
      *(short *)(param_1 + iVar3 * 2) = sVar1 + (short)((uint)iVar4 >> 0x10);
      *(int *)(iVar6 + iVar3 * 4) = iVar7;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 8);
  return;
}
