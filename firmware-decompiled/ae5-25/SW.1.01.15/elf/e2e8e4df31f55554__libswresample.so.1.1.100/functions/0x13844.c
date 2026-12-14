// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013844
// 地址：0x13844
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00013844(int *param_1,short *param_2,int param_3,int param_4,int *param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  int *piVar6;

  piVar6 = (int *)((int)param_5 + param_4 * -3);
  if (param_1 < piVar6) {
    if (param_4 == 1) {
      psVar5 = param_2 + param_3;
      do {
        sVar2 = *param_2;
        sVar4 = *(short *)((int)param_2 + param_3);
        param_2 = param_2 + param_3 * 2;
        sVar3 = *psVar5;
        sVar1 = *(short *)((int)psVar5 + param_3);
        *param_1 = (int)sVar2 << 0x10;
        *(int *)((int)param_1 + 1) = (int)sVar4 << 0x10;
        *(int *)((int)param_1 + 2) = (int)sVar3 << 0x10;
        *(int *)((int)param_1 + 3) = (int)sVar1 << 0x10;
        param_1 = param_1 + 1;
        psVar5 = psVar5 + param_3 * 2;
      } while (param_1 < piVar6);
    }
    else {
      psVar5 = param_2 + param_3;
      do {
        sVar2 = *param_2;
        sVar4 = *(short *)((int)param_2 + param_3);
        param_2 = param_2 + param_3 * 2;
        sVar3 = *psVar5;
        sVar1 = *(short *)((int)psVar5 + param_3);
        *param_1 = (int)sVar2 << 0x10;
        *(int *)((int)param_1 + param_4) = (int)sVar4 << 0x10;
        *(int *)((int)param_1 + param_4 * 2) = (int)sVar3 << 0x10;
        *(int *)((int)param_1 + param_4 * 3) = (int)sVar1 << 0x10;
        param_1 = param_1 + param_4;
        psVar5 = psVar5 + param_3 * 2;
      } while (param_1 < piVar6);
    }
  }
  for (; param_1 < param_5; param_1 = (int *)((int)param_1 + param_4)) {
    sVar1 = *param_2;
    param_2 = (short *)((int)param_2 + param_3);
    *param_1 = (int)sVar1 << 0x10;
  }
  return;
}
