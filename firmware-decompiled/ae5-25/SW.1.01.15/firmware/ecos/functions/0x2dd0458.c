// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dcf5f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd0458
// 地址：0x2dd0458
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd0458(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  iVar6 = *(int *)(param_1 + 0x2d400);
  iVar4 = 0;
  bVar1 = *(byte *)(iVar6 + 0xa7c38);
  bVar2 = *(byte *)(iVar6 + 0xa7c39);
  puVar5 = (undefined4 *)(iVar6 + 0xa7b48);
  for (iVar7 = 0; iVar7 < (int)(uint)bVar2; iVar7 = iVar7 + 1) {
    uVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    iVar3 = FUN_ram_02dcf5f4(uVar8);
    if (iVar3 != 0) {
      iVar3 = iVar4 + 0x14;
      iVar4 = iVar4 + 1;
      ((undefined4 *)(iVar6 + 0xa7b48))[iVar3] = uVar8;
    }
  }
  *(char *)(iVar6 + 0xa7c3a) = (char)iVar4;
  while (iVar4 < (int)(uint)bVar1) {
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar4 * 4 + 0xa7b94 + iVar6) = 0;
  }
  return;
}
