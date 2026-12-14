// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x147b。
// 名称：FUN_0008361c
// 地址：0x8361c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0008361c(short *param_1,short *param_2,int *param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar3 = *param_3;
  iVar5 = param_3[1];
  if (param_4 >> 1 != 0) {
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      sVar2 = (short)(iVar3 >> 1) + (short)(*param_1 * 0x147b >> 0xe);
      *param_2 = sVar2;
      iVar3 = (int)*param_1 - (sVar2 * 0x147b >> 0xc);
      sVar1 = (short)(iVar5 >> 1) + (short)(param_1[1] * 0x57 >> 10);
      *param_2 = sVar1 + sVar2;
      iVar5 = (int)param_1[1] - (sVar1 * 0x57 >> 8);
      param_2 = param_2 + 1;
      param_1 = param_1 + 2;
    } while (uVar4 != param_4 >> 1);
  }
  *param_3 = iVar3;
  param_3[1] = iVar5;
  return;
}
