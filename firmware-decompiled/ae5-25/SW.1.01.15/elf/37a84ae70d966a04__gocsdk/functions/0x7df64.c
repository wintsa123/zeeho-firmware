// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x4000、0x2000。
// 名称：FUN_0007df64
// 地址：0x7df64
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007df64(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  param_2 = param_2 >> 1;
  if (param_2 < 1) {
    return;
  }
  piVar1 = (int *)(param_3 + -4);
  iVar3 = 0;
  piVar4 = piVar1;
  do {
    iVar7 = iVar3 * 4;
    iVar2 = *param_4;
    iVar5 = param_4[1];
    iVar3 = iVar3 + 1;
    iVar6 = param_4[2];
    iVar7 = *(short *)(param_1 + iVar7) * 0x8000 + 0x4000;
    *param_4 = iVar7;
    iVar2 = ((iVar7 - iVar5) + 0x2000 >> 0xe) * 0xbea + iVar2;
    param_4[1] = iVar2;
    iVar7 = iVar2 - iVar6 >> 0xe;
    if (iVar7 < 0) {
      iVar7 = iVar7 + 1;
    }
    iVar5 = iVar7 * 0x2498 + iVar5;
    param_4[2] = iVar5;
    iVar7 = iVar5 - param_4[3] >> 0xe;
    if (iVar7 < 0) {
      iVar7 = iVar7 + 1;
    }
    iVar6 = iVar7 * 0x3ad7 + iVar6;
    param_4[3] = iVar6;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar6 >> 1;
  } while (iVar3 != param_2);
  iVar3 = 0;
  do {
    iVar7 = iVar3 * 4;
    iVar5 = param_4[5];
    iVar2 = param_4[4];
    iVar3 = iVar3 + 1;
    iVar6 = param_4[6];
    iVar7 = *(short *)(param_1 + iVar7 + 2) * 0x8000 + 0x4000;
    param_4[4] = iVar7;
    iVar2 = ((iVar7 - iVar5) + 0x2000 >> 0xe) * 0x335 + iVar2;
    param_4[5] = iVar2;
    iVar7 = iVar2 - iVar6 >> 0xe;
    if (iVar7 < 0) {
      iVar7 = iVar7 + 1;
    }
    iVar5 = iVar7 * 0x17de + iVar5;
    param_4[6] = iVar5;
    iVar7 = iVar5 - param_4[7] >> 0xe;
    if (iVar7 < 0) {
      iVar7 = iVar7 + 1;
    }
    iVar6 = iVar7 * 0x305e + iVar6;
    param_4[7] = iVar6;
    piVar1 = piVar1 + 1;
    *piVar1 = *piVar1 + (iVar6 >> 1);
  } while (iVar3 != param_2);
  return;
}
