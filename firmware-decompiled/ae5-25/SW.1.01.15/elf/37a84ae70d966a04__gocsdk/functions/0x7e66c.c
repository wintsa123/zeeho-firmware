// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2000、0xbea、0x2498。
// 名称：FUN_0007e66c
// 地址：0x7e66c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007e66c(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  param_2 = param_2 >> 1;
  iVar5 = param_4[0xc];
  if (param_2 < 1) {
    return;
  }
  iVar1 = 0;
  do {
    iVar6 = param_4[1];
    iVar2 = iVar1 * 8;
    iVar3 = *param_4;
    *param_4 = iVar5;
    iVar4 = param_4[2];
    iVar3 = ((iVar5 - iVar6) + 0x2000 >> 0xe) * 0xbea + iVar3;
    param_4[1] = iVar3;
    iVar5 = iVar3 - iVar4 >> 0xe;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 1;
    }
    iVar6 = iVar5 * 0x2498 + iVar6;
    param_4[2] = iVar6;
    iVar5 = iVar6 - param_4[3] >> 0xe;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 1;
    }
    iVar4 = iVar5 * 0x3ad7 + iVar4;
    param_4[3] = iVar4;
    *(int *)(param_3 + iVar1 * 8) = iVar4 >> 1;
    iVar1 = iVar1 + 1;
    iVar5 = *(int *)(param_1 + iVar2 + 4);
  } while (iVar1 != param_2);
  iVar5 = 0;
  do {
    iVar6 = *(int *)(param_1 + iVar5 * 8);
    iVar1 = iVar5 * 8;
    iVar3 = param_4[5];
    iVar5 = iVar5 + 1;
    iVar2 = param_4[4];
    param_4[4] = iVar6;
    iVar4 = param_4[6];
    iVar2 = ((iVar6 - iVar3) + 0x2000 >> 0xe) * 0x335 + iVar2;
    param_4[5] = iVar2;
    iVar2 = iVar2 - iVar4 >> 0xe;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar3 = iVar2 * 0x17de + iVar3;
    param_4[6] = iVar3;
    iVar2 = iVar3 - param_4[7] >> 0xe;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar4 = iVar2 * 0x305e + iVar4;
    param_4[7] = iVar4;
    *(int *)(param_3 + iVar1) = *(int *)(param_3 + iVar1) + (iVar4 >> 1) >> 0xf;
  } while (iVar5 != param_2);
  param_3 = param_3 + 4;
  iVar5 = 0;
  do {
    iVar6 = *(int *)(param_1 + iVar5 * 8);
    iVar1 = iVar5 * 8;
    iVar3 = param_4[9];
    iVar5 = iVar5 + 1;
    iVar2 = param_4[8];
    param_4[8] = iVar6;
    iVar4 = param_4[10];
    iVar2 = ((iVar6 - iVar3) + 0x2000 >> 0xe) * 0xbea + iVar2;
    param_4[9] = iVar2;
    iVar2 = iVar2 - iVar4 >> 0xe;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar3 = iVar2 * 0x2498 + iVar3;
    param_4[10] = iVar3;
    iVar2 = iVar3 - param_4[0xb] >> 0xe;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar4 = iVar2 * 0x3ad7 + iVar4;
    param_4[0xb] = iVar4;
    *(int *)(param_3 + iVar1) = iVar4 >> 1;
  } while (iVar5 < param_2);
  iVar5 = 0;
  do {
    iVar1 = iVar5 * 8;
    iVar3 = param_4[0xd];
    iVar6 = param_4[0xc];
    iVar5 = iVar5 + 1;
    iVar4 = param_4[0xe];
    iVar2 = *(int *)(param_1 + iVar1 + 4);
    param_4[0xc] = iVar2;
    iVar6 = ((iVar2 - iVar3) + 0x2000 >> 0xe) * 0x335 + iVar6;
    param_4[0xd] = iVar6;
    iVar2 = iVar6 - iVar4 >> 0xe;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar3 = iVar2 * 0x17de + iVar3;
    param_4[0xe] = iVar3;
    iVar2 = iVar3 - param_4[0xf] >> 0xe;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar4 = iVar2 * 0x305e + iVar4;
    param_4[0xf] = iVar4;
    *(int *)(param_3 + iVar1) = *(int *)(param_3 + iVar1) + (iVar4 >> 1) >> 0xf;
  } while (iVar5 < param_2);
  return;
}
