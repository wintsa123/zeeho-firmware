// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e1f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e0e126
// 地址：0x2e0e126
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e0e126(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 8);
  do {
    iVar1 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
    if (iVar1 != 0) break;
    pcVar2 = *(code **)(iVar6 + 8);
    iVar1 = (*pcVar2)(param_1,pcVar2);
  } while (iVar1 == 1);
  iVar6 = (iVar5 - *(int *)(param_1 + 4)) + *(int *)(iVar3 + 0xe0);
  *(int *)(param_1 + 8) = iVar4;
  *(int *)(iVar3 + 0xe0) = iVar6;
  if (iVar6 == 0) {
    *(int *)(iVar3 + 0xd8) = *(int *)(iVar3 + 0xd8) + 1;
    *(code **)(iVar3 + 8) = FUN_ram_02e0e012;
  }
  return iVar5 != iVar4;
}
