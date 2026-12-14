// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1000000。
// 名称：FUN_00013480
// 地址：0x13480
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00013480(int *param_1,byte *param_2,int param_3,int param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)((int)param_5 + param_4 * -3);
  if (param_1 < piVar5) {
    iVar4 = param_3 * 4;
    pbVar3 = param_2 + param_3 * 2;
    if (param_4 == 1) {
      do {
        *param_1 = (*param_2 - 0x80) * 0x1000000;
        pbVar1 = param_2 + param_3;
        param_2 = param_2 + iVar4;
        *(uint *)((int)param_1 + 1) = (*pbVar1 - 0x80) * 0x1000000;
        *(uint *)((int)param_1 + 2) = (*pbVar3 - 0x80) * 0x1000000;
        pbVar1 = pbVar3 + param_3;
        pbVar3 = pbVar3 + iVar4;
        *(uint *)((int)param_1 + 3) = (*pbVar1 - 0x80) * 0x1000000;
        param_1 = param_1 + 1;
      } while (param_1 < piVar5);
    }
    else {
      do {
        *param_1 = (*param_2 - 0x80) * 0x1000000;
        pbVar1 = param_2 + param_3;
        param_2 = param_2 + iVar4;
        *(uint *)((int)param_1 + param_4) = (*pbVar1 - 0x80) * 0x1000000;
        *(uint *)((int)param_1 + param_4 * 2) = (*pbVar3 - 0x80) * 0x1000000;
        pbVar1 = pbVar3 + param_3;
        pbVar3 = pbVar3 + iVar4;
        *(uint *)((int)param_1 + param_4 * 3) = (*pbVar1 - 0x80) * 0x1000000;
        param_1 = param_1 + param_4;
      } while (param_1 < piVar5);
    }
  }
  if (param_1 < param_5) {
    if (param_3 == 1) {
      do {
        *param_1 = (*param_2 - 0x80) * 0x1000000;
        param_1 = (int *)((int)param_1 + param_4);
        param_2 = param_2 + 1;
      } while (param_1 < param_5);
    }
    else {
      do {
        bVar2 = *param_2;
        param_2 = param_2 + param_3;
        *param_1 = (bVar2 - 0x80) * 0x1000000;
        param_1 = (int *)((int)param_1 + param_4);
      } while (param_1 < param_5);
    }
  }
  return;
}
