// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e618d6，读写参数对象字段。
// 名称：FUN_ram_02e5d548
// 地址：0x2e5d548
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5d548(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  int unaff_gp;

  iVar9 = FUN_ram_02e618d6();
  uVar1 = *(ushort *)(iVar9 + 0x12);
  uVar2 = *(ushort *)(iVar9 + 0x14);
  uVar3 = *(ushort *)(iVar9 + 0x18);
  uVar4 = *(ushort *)(iVar9 + 0x1a);
  uVar5 = *(ushort *)(iVar9 + 0x1e);
  uVar6 = *(ushort *)(iVar9 + 0x20);
  uVar7 = *(ushort *)(iVar9 + 0x2a);
  uVar8 = *(ushort *)(iVar9 + 0x2c);
  *(undefined4 *)(unaff_gp + 0x1248) = 1;
  *(undefined4 *)(unaff_gp + 0x1234) = 2;
  *(undefined4 *)(unaff_gp + 0x1220) = 3;
  *(undefined4 *)(unaff_gp + 0x120c) = 4;
  *(undefined4 *)(unaff_gp + 0x11f8) = 5;
  *(undefined4 *)(unaff_gp + 0x11e4) = 6;
  *(undefined4 *)(unaff_gp + 0x11d0) = 7;
  *(undefined4 *)(unaff_gp + 0x11bc) = 8;
  *(undefined4 *)(unaff_gp + 0x11a8) = 10;
  uVar5 = uVar5 << 8 | uVar5 >> 8;
  iVar9 = *(int *)(unaff_gp + 0x1270);
  *(ushort *)(iVar9 + 0x16) = uVar5;
  *(ushort *)(iVar9 + 0x1c) = uVar5;
  *(ushort *)(iVar9 + 0x1e) = uVar6 << 8 | uVar6 >> 8;
  *(ushort *)(iVar9 + 0x24) = uVar7 << 8 | uVar7 >> 8;
  *(undefined2 *)(iVar9 + 10) = 0x100;
  *(ushort *)(iVar9 + 0x12) = uVar1 << 8 | uVar1 >> 8;
  *(ushort *)(iVar9 + 0x14) = uVar2 << 8 | uVar2 >> 8;
  *(ushort *)(iVar9 + 0x18) = uVar3 << 8 | uVar3 >> 8;
  *(ushort *)(iVar9 + 0x1a) = uVar4 << 8 | uVar4 >> 8;
  *(ushort *)(iVar9 + 0x2e) = uVar8 << 8 | uVar8 >> 8;
  return;
}
