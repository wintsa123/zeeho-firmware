// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0005bedc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005be84
// 地址：0x5be84
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005be84(int param_1,int *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;

  piVar4 = (int *)(param_3 + -4);
  iVar5 = 0;
  do {
    piVar4 = piVar4 + 1;
    iVar5 = iVar5 + *piVar4;
  } while (piVar4 != (int *)(param_3 + 0x24));
  psVar6 = (short *)(param_1 + 300);
  psVar7 = (short *)(param_1 + 0x124);
  sVar1 = *psVar6;
  if (iVar5 < 500) {
    sVar2 = *psVar7;
    sVar3 = sVar2 + 10;
    *psVar7 = sVar3;
    sVar2 = sVar2 + 10;
    if (sVar1 < 1) goto LAB_0005bedc;
  }
  else {
    *psVar7 = 0;
    sVar2 = 0;
    if (sVar1 < 1) {
      return;
    }
  }
  sVar3 = sVar2;
  *psVar6 = sVar1 + -10;
LAB_0005bedc:
  if (sVar3 < 0x1f5) {
    return;
  }
  iVar5 = *param_2;
  *psVar7 = 0;
  if (iVar5 < (*(int *)(param_1 + 0x144) + *(int *)(param_1 + 0x14c) + 1) / 2) {
    iVar5 = iVar5 * 0x466 >> 10;
    *param_2 = iVar5;
    if (*(int *)(param_1 + 0x154) <= iVar5) {
      iVar5 = *(int *)(param_1 + 0x154);
    }
    *param_2 = iVar5;
    *(int *)(param_1 + 0x13c) = iVar5;
  }
  *(undefined2 *)(param_1 + 0x12a) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *psVar6 = 8000;
  return;
}
