// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x118。
// 名称：FUN_0008608c
// 地址：0x8608c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008608c(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar8 = *(int *)(param_1 + 0x80);
  iVar5 = *(int *)(param_1 + 0xd8);
  iVar11 = *(int *)(param_1 + 0xe4);
  iVar12 = *(int *)(param_1 + 0xe8);
  iVar10 = *(int *)(param_1 + 0xec);
  uVar9 = *(uint *)(param_1 + 0x118);
  if (iVar8 != 0) {
    pbVar7 = (byte *)(*(int *)(param_1 + 0xdc) + -1);
    pbVar6 = (byte *)(iVar5 + -1);
    pbVar3 = (byte *)(*(int *)(param_1 + 0xe0) + -1);
    iVar4 = 0;
    do {
      pbVar7 = pbVar7 + 1;
      pbVar6 = pbVar6 + 1;
      pbVar3 = pbVar3 + 1;
      if (((uint)*pbVar7 << 8 | (uint)*pbVar6 << 0x10 | (uint)*pbVar3) == uVar9) {
        bVar1 = *(byte *)(iVar12 + iVar4);
        bVar2 = *(byte *)(iVar10 + iVar4);
        *pbVar6 = *(byte *)(iVar11 + iVar4);
        *pbVar7 = bVar1;
        *pbVar3 = bVar2;
      }
      iVar4 = iVar4 + 1;
    } while (pbVar6 != (byte *)(iVar8 + iVar5 + -1));
  }
  return;
}
