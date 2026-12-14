// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fff。
// 名称：FUN_000212ec
// 地址：0x212ec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000212ec(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  short *psVar5;
  int iVar6;
  int iVar7;

  if (param_3 == 0) {
    iVar7 = param_1 + 0x40;
    if (param_2 < 0) {
      iVar6 = 0x7fff;
    }
    else {
      iVar6 = (int)*(short *)(param_1 + param_2 * 2) >> 1;
    }
  }
  else {
    iVar7 = param_1;
    if (param_2 < 0) {
      iVar6 = 0x7fff;
    }
    else {
      iVar6 = (int)*(short *)(param_1 + (param_2 + 0x20) * 2) >> 1;
    }
  }
  uVar2 = 0;
  psVar5 = (short *)(iVar7 + -2);
  uVar1 = 0;
  sVar4 = 0x7fff;
  do {
    psVar5 = psVar5 + 1;
    iVar3 = ((int)*psVar5 >> 1) - iVar6;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if ((short)iVar3 < sVar4) {
      sVar4 = (short)iVar3;
      uVar1 = uVar2;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0x20);
  if (param_3 == 0) {
    if (*(int *)(param_1 + 0x88) < (int)uVar1) {
      uVar1 = *(int *)(param_1 + 0x88) - 1;
      uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
    }
    if ((int)*(short *)(iVar7 + uVar1 * 2) >> 1 <= iVar6 && 0 < (int)uVar1) {
      return uVar1 - 1;
    }
  }
  else if (iVar6 <= (int)*(short *)(iVar7 + uVar1 * 2) >> 1 && (int)uVar1 < 0x1f) {
    return uVar1 + 1;
  }
  return uVar1;
}
