// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x4000、0x2000。
// 名称：FUN_0007e088
// 地址：0x7e088
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007e088(int param_1,int param_2,int param_3,int *param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_2 < 1) {
    return;
  }
  psVar1 = (short *)(param_1 + -2);
  iVar3 = 0;
  psVar4 = psVar1;
  do {
    psVar4 = psVar4 + 1;
    iVar2 = param_4[4];
    iVar5 = param_4[5];
    iVar6 = param_4[6];
    iVar7 = *psVar4 * 0x8000 + 0x4000;
    param_4[4] = iVar7;
    iVar2 = ((iVar7 - iVar5) + 0x2000 >> 0xe) * 0x335 + iVar2;
    param_4[5] = iVar2;
    iVar2 = iVar2 - iVar6 >> 0xe;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar5 = iVar2 * 0x17de + iVar5;
    param_4[6] = iVar5;
    iVar2 = iVar5 - param_4[7] >> 0xe;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar6 = iVar2 * 0x305e + iVar6;
    param_4[7] = iVar6;
    *(int *)(param_3 + iVar3 * 8) = iVar6 >> 0xf;
    iVar3 = iVar3 + 1;
  } while (iVar3 != param_2);
  iVar3 = 0;
  do {
    psVar1 = psVar1 + 1;
    iVar2 = iVar3 * 8;
    iVar6 = param_4[1];
    iVar3 = iVar3 + 1;
    iVar5 = *param_4;
    iVar7 = param_4[2];
    iVar8 = *psVar1 * 0x8000 + 0x4000;
    *param_4 = iVar8;
    iVar5 = ((iVar8 - iVar6) + 0x2000 >> 0xe) * 0xbea + iVar5;
    param_4[1] = iVar5;
    iVar5 = iVar5 - iVar7 >> 0xe;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 1;
    }
    iVar6 = iVar5 * 0x2498 + iVar6;
    param_4[2] = iVar6;
    iVar5 = iVar6 - param_4[3] >> 0xe;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 1;
    }
    iVar7 = iVar5 * 0x3ad7 + iVar7;
    param_4[3] = iVar7;
    *(int *)(param_3 + iVar2 + 4) = iVar7 >> 0xf;
  } while (iVar3 != param_2);
  return;
}
