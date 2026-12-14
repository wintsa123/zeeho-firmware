// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1b0b8、0x468、0x11a。
// 名称：FUN_ram_02da7a14
// 地址：0x2da7a14
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da7a14(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int unaff_gp;

  uVar4 = (uint)*(byte *)(param_1 + 0x24);
  iVar2 = unaff_gp + 0x1b0b8;
  iVar6 = iVar2 + uVar4 * 0x468;
  if ((1 < *(int *)(param_1 + 8) - 2U) &&
     (uVar3 = *(uint *)(iVar2 + ((uint)*(byte *)(iVar6 + 0xfd) + uVar4 * 0x11a) * 4 + 0x24),
     uVar3 != 0xff)) {
    *(uint *)(iVar6 + 200) = *(uint *)(iVar6 + 200) & ~(1 << (uVar3 & 0x1f));
  }
  uVar1 = *(ushort *)(unaff_gp + uVar4 * 0xe + 0x19edc);
  iVar2 = iVar2 + uVar4 * 0x468;
  puVar7 = (uint *)(iVar2 + 0xc0);
  for (uVar4 = 0; uVar4 < uVar1; uVar4 = uVar4 + 1) {
    uVar3 = *puVar7;
    uVar5 = 1 << (uVar4 & 0x1f);
    if (((uVar5 & uVar3) == 0) && ((*(uint *)(iVar2 + 200) & uVar5) == 0)) {
      *puVar7 = uVar3 | uVar5;
    }
  }
  return 0;
}
