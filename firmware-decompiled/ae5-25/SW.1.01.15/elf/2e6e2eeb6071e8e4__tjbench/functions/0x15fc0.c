// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015e90，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015fc0
// 地址：0x15fc0
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 FUN_00015fc0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;

  puVar3 = *(undefined4 **)(param_2 + 0x10);
  iVar7 = *(int *)(param_1 + 0x1c);
  uVar8 = *(undefined4 *)(param_2 + 0xc);
  pbVar4 = (byte *)*puVar3;
  iVar9 = *(int *)(param_2 + 0x24);
  uVar10 = *(undefined4 *)(param_2 + 0x28);
  if (iVar7 != 0) {
    pbVar5 = pbVar4;
    do {
      iVar2 = FUN_00015e90(param_1,uVar8,uVar10,puVar3,param_4);
      bVar1 = *(byte *)(iVar9 + iVar2);
      puVar3 = (undefined4 *)(uint)bVar1;
      pbVar6 = pbVar5 + 1;
      *pbVar5 = bVar1;
      pbVar5 = pbVar6;
    } while (pbVar6 != pbVar4 + iVar7);
  }
  return 1;
}
