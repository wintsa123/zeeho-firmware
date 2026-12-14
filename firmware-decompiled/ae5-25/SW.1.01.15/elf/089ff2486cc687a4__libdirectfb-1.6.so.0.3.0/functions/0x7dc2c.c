// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x11c。
// 名称：FUN_0007dc2c
// 地址：0x7dc2c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0007dc2c(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  iVar6 = *(int *)(param_1 + 0xf4);
  iVar5 = *(int *)(param_1 + 0x170);
  iVar8 = *(int *)(param_1 + 0x168);
  iVar2 = *(int *)(param_1 + 0xe4);
  pbVar1 = *(byte **)(param_1 + 0xd8);
  uVar7 = *(uint *)(param_1 + 0x11c);
  for (iVar4 = *(int *)(param_1 + 0x80); iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar3 = iVar5 >> 0x10;
    iVar5 = iVar5 + iVar8;
    iVar3 = iVar3 * 3;
    if (uVar7 != ((uint)*(byte *)(iVar2 + iVar3 + 1) << 8 |
                  (uint)*(byte *)(iVar2 + iVar3 + 2) << 0x10 | (uint)*(byte *)(iVar2 + iVar3))) {
      *pbVar1 = *(byte *)(iVar2 + iVar3);
      pbVar1[1] = *(byte *)(iVar2 + iVar3 + 1);
      pbVar1[2] = *(byte *)(iVar2 + iVar3 + 2);
    }
    pbVar1 = pbVar1 + iVar6 * 3;
  }
  return;
}
