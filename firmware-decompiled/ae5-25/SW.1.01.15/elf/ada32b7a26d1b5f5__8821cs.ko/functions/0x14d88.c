// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0x107。
// 名称：FUN_00014d88
// 地址：0x14d88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00014d88(undefined4 *param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;

  iVar3 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  pbVar5 = (byte *)((int)param_1 + 7);
  pbVar6 = pbVar5;
  do {
    pbVar6 = pbVar6 + 1;
    *pbVar6 = (byte)iVar3;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x100);
  uVar4 = 0;
  uVar2 = 0;
  do {
    pbVar5 = pbVar5 + 1;
    uVar4 = uVar4 + (uint)*(byte *)(param_2 + uVar2) + (uint)*pbVar5 & 0xff;
    bVar1 = *(byte *)((int)param_1 + uVar4 + 8);
    *(byte *)((int)param_1 + uVar4 + 8) = *pbVar5;
    *pbVar5 = bVar1;
    uVar2 = uVar2 + 1;
    if (param_3 <= uVar2) {
      uVar2 = 0;
    }
  } while (pbVar5 != (byte *)((int)param_1 + 0x107));
  return;
}
