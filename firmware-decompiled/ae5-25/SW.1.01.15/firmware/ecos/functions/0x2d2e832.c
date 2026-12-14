// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fff。
// 名称：FUN_ram_02d2e832
// 地址：0x2d2e832
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2e832(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                     int param_7,short *param_8,int param_9)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  param_9 = 48000 / param_9;
  param_5 = param_5 / param_9;
  if (param_7 == 1) {
    for (iVar5 = 0; iVar5 < param_5; iVar5 = iVar5 + 1) {
      sVar1 = *param_8;
      param_8 = param_8 + param_9;
      sVar1 = (short)((int)sVar1 * (int)sVar1 >> 0xf);
      *(short *)(param_2 + iVar5 * 2) =
           (short)((int)(short)((short)(0x7fff - sVar1) * param_3 + sVar1 * param_4 >> 0xf) *
                   (int)*(short *)(param_1 + iVar5 * 2) >> 0xf);
    }
  }
  else {
    for (iVar5 = 0; iVar5 < param_5; iVar5 = iVar5 + 1) {
      sVar1 = *param_8;
      param_8 = param_8 + param_9;
      sVar1 = (short)((int)sVar1 * (int)sVar1 >> 0xf);
      iVar3 = (int)(short)((short)(0x7fff - sVar1) * param_3 + sVar1 * param_4 >> 0xf);
      *(short *)(param_2 + iVar5 * 4) = (short)(iVar3 * *(short *)(param_1 + iVar5 * 4) >> 0xf);
      *(short *)(param_2 + iVar5 * 4 + 2) =
           (short)(iVar3 * *(short *)(iVar5 * 4 + param_1 + 2) >> 0xf);
    }
  }
  iVar5 = 0;
  do {
    iVar2 = (iVar5 + (param_5 * param_7 - param_7)) * 2;
    iVar4 = 0;
    for (iVar3 = param_5; iVar4 = iVar4 + param_7 * 2, iVar3 < param_6; iVar3 = iVar3 + 1) {
      *(short *)(iVar2 + param_2 + iVar4) =
           (short)(*(short *)(param_1 + iVar2 + iVar4) * param_4 >> 0xf);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < param_7);
  return;
}
