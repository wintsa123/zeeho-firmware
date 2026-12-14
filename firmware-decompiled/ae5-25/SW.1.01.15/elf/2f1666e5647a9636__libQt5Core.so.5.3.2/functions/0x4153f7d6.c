// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4153f550，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4153f7d6
// 地址：0x4153f7d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4153f7d6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;

  iVar1 = FUN_4153f550(param_1,*(int *)(param_1 + 0x10) + 1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar8 = *(int *)(param_1 + 0xc);
    iVar7 = *(int *)(param_1 + 0x10);
    if (*(char *)(param_1 + 0x26) != '\0') {
      puVar6 = (undefined4 *)(iVar7 * 0x14 + *(int *)(param_1 + 0x18));
      puVar5 = (undefined4 *)(iVar8 * 0x14 + *(int *)(param_1 + 0x14));
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      *puVar6 = *puVar5;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      puVar6[4] = puVar5[4];
    }
    iVar7 = iVar7 + 1;
    *(int *)(param_1 + 0x10) = iVar7;
    *(int *)(param_1 + 0xc) = iVar8 + 1;
    *(int *)(param_1 + 8) = iVar7;
  }
  return iVar1;
}
