// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0x200、0x300。
// 名称：FUN_00018e14
// 地址：0x18e14
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_00018e14(uint *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  puVar4 = param_1 + 0x100;
  pbVar3 = (byte *)(param_5 + -1);
  do {
    pbVar3 = pbVar3 + 1;
    if (*pbVar3 != 0) {
      iVar6 = (uint)*(byte *)(param_3 + (uint)*pbVar3) + param_4;
      uVar7 = (uint)*(byte *)(iVar6 + (uint)*(byte *)(param_3 + *param_2));
      uVar1 = (uint)*(byte *)(iVar6 + (uint)*(byte *)(param_3 + param_2[2])) << 0x10 |
              (uint)*(byte *)(iVar6 + (uint)*(byte *)(param_3 + param_2[1])) << 8 | uVar7;
      uVar5 = (uint)*(byte *)(iVar6 + (uint)*(byte *)(param_3 + param_2[3]));
      uVar2 = uVar1 | uVar5 << 0x18;
      *param_1 = uVar2;
      param_1[0x100] = uVar5 | uVar1 << 8;
      param_1[0x200] = uVar2 >> 0x10 | uVar1 << 0x10;
      param_1[0x300] = uVar2 >> 8 | uVar7 << 0x18;
    }
    param_1 = param_1 + 1;
  } while (puVar4 != param_1);
  return;
}
