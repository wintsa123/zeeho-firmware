// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400、0xffff、0x6d2。
// 名称：FUN_ram_02d3a604
// 地址：0x2d3a604
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3a604(int *param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
    iVar6 = *(short *)(param_3 + iVar4 * 2) * 0x400;
    uVar2 = iVar6 - *param_1;
    iVar3 = ((int)((uVar2 & 0xffff) * 0x6d2) >> 0x10) + ((int)uVar2 >> 0x10) * 0x6d2;
    iVar7 = *param_1 + iVar3;
    *param_1 = iVar3 + iVar6;
    uVar2 = iVar7 - param_1[1];
    iVar3 = ((int)((uVar2 & 0xffff) * 0x3a8a) >> 0x10) + ((int)uVar2 >> 0x10) * 0x3a8a;
    iVar5 = param_1[1] + iVar3;
    param_1[1] = iVar3 + iVar7;
    uVar2 = iVar5 - param_1[2];
    iVar3 = uVar2 + ((int)((uVar2 & 0xffff) * -0x6755) >> 0x10) + ((int)uVar2 >> 0x10) * -0x6755;
    iVar7 = (iVar3 + param_1[2] >> 9) + 1 >> 1;
    param_1[2] = iVar5 + iVar3;
    if (iVar7 < 0x8000) {
      if (iVar7 < -0x8000) {
        uVar1 = 0x8000;
      }
      else {
        uVar1 = (undefined2)iVar7;
      }
    }
    else {
      uVar1 = 0x7fff;
    }
    *(undefined2 *)(param_2 + iVar4 * 4) = uVar1;
    uVar2 = iVar6 - param_1[3];
    iVar3 = ((int)((uVar2 & 0xffff) * 0x1ac6) >> 0x10) + ((int)uVar2 >> 0x10) * 0x1ac6;
    iVar7 = param_1[3] + iVar3;
    param_1[3] = iVar3 + iVar6;
    uVar2 = iVar7 - param_1[4];
    iVar3 = ((int)((uVar2 & 0xffff) * 0x64a9) >> 0x10) + ((int)uVar2 >> 0x10) * 0x64a9;
    iVar5 = param_1[4] + iVar3;
    param_1[4] = iVar3 + iVar7;
    uVar2 = iVar5 - param_1[5];
    iVar3 = uVar2 + ((int)((uVar2 & 0xffff) * -0x270a) >> 0x10) + ((int)uVar2 >> 0x10) * -0x270a;
    iVar7 = (iVar3 + param_1[5] >> 9) + 1 >> 1;
    param_1[5] = iVar5 + iVar3;
    if (iVar7 < 0x8000) {
      if (iVar7 < -0x8000) {
        uVar1 = 0x8000;
      }
      else {
        uVar1 = (undefined2)iVar7;
      }
    }
    else {
      uVar1 = 0x7fff;
    }
    *(undefined2 *)(param_2 + iVar4 * 4 + 2) = uVar1;
  }
  return;
}
