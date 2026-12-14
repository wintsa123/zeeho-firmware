// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dec296，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dec562
// 地址：0x2dec562
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dec562(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar5 = *(int *)(param_1 + 0x980);
  puVar1 = (uint *)(param_1 + (iVar5 + 0x42) * 0x20);
  uVar4 = *(uint *)(param_1 + 0x6ac);
  uVar3 = *puVar1;
  uVar2 = puVar1[1];
  *(uint *)(param_1 + 0x838) = uVar3;
  *(uint *)(param_1 + 0x83c) = uVar2;
  if ((uVar4 < 8) && ((uVar2 != 0 || (8 < uVar3)))) {
    iVar6 = param_1 + uVar4 * 8;
    uVar7 = *(undefined4 *)(param_1 + 0x17c);
    *(undefined4 *)(iVar6 + 0x608) = *(undefined4 *)(param_1 + 0x178);
    *(undefined4 *)(iVar6 + 0x60c) = uVar7;
    *(uint *)(iVar6 + 0x648) = uVar3 - 8;
    *(uint *)(iVar6 + 0x64c) = (uVar2 - 1) + (uint)(uVar3 - 8 < uVar3);
    *(uint *)(param_1 + 0x6ac) = uVar4 + 1;
  }
  iVar5 = param_1 + iVar5 * 0x20;
  iVar5 = FUN_ram_02dec296(param_1,uVar3,*(undefined4 *)(iVar5 + 0x850),
                           *(undefined4 *)(iVar5 + 0x854));
  if (iVar5 == 1) {
    return 2;
  }
  param_1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
  *(undefined4 *)(param_1 + 0x850) = 0;
  *(undefined4 *)(param_1 + 0x854) = 0;
  return 1;
}
