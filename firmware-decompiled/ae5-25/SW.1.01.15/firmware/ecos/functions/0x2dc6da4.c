// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e1a8、0xac6、0xac8。
// 名称：FUN_ram_02dc6da4
// 地址：0x2dc6da4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc6da4(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_gp;

  iVar8 = *(int *)(unaff_gp + -0x1e1a8);
  uVar1 = *(ushort *)(param_1 + 0x4e) << 8 | *(ushort *)(param_1 + 0x4e) >> 8;
  *(ushort *)(iVar8 + 0x36) = uVar1;
  uVar4 = *(ushort *)(param_1 + 0x4a) << 8 | *(ushort *)(param_1 + 0x4a) >> 8;
  *(ushort *)(iVar8 + 0x3a) = uVar4;
  uVar2 = *(ushort *)(param_1 + 0x50) << 8 | *(ushort *)(param_1 + 0x50) >> 8;
  *(ushort *)(iVar8 + 0x38) = uVar2;
  uVar3 = *(ushort *)(param_1 + 0x4c) << 8 | *(ushort *)(param_1 + 0x4c) >> 8;
  *(ushort *)(iVar8 + 0x3c) = uVar3;
  *(ushort *)(unaff_gp + -0xac6) = uVar1;
  *(ushort *)(unaff_gp + -0xac8) = uVar4;
  *(ushort *)(unaff_gp + -0xacc) = (uVar3 + 1) - uVar4;
  uVar4 = *(ushort *)(param_1 + 0x40);
  *(ushort *)(unaff_gp + -0xaca) = (uVar2 + 1) - uVar1;
  iVar7 = *(int *)(iVar8 + 0x2c);
  uVar5 = (uVar4 & 0xff | (uint)uVar4) * 0x100 + iVar7;
  *(uint *)(unaff_gp + -0xad0) = uVar5;
  uVar6 = *(uint *)(iVar8 + 0x30);
  if (uVar6 <= uVar5) {
    *(uint *)(unaff_gp + -0xad0) = uVar5 + (iVar7 - uVar6);
  }
  uVar5 = (*(ushort *)(param_1 + 0x42) & 0xff | (uint)*(ushort *)(param_1 + 0x42)) * 0x100 + iVar7;
  if (uVar6 <= uVar5) {
    uVar5 = uVar5 + (iVar7 - uVar6);
  }
  *(uint *)(unaff_gp + -0xad4) = uVar5;
  return;
}
