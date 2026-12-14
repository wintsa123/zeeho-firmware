// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e35e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d98b5c
// 地址：0x2d98b5c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d98b5c(int param_1)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar7 = *(int *)(param_1 + 0x10);
  puVar5 = (undefined1 *)(iVar7 + 0x2d3d4);
  uVar2 = CONCAT11(*puVar5,*(undefined1 *)(iVar7 + 0x2d3d5));
  *(uint *)(iVar7 + 0x2d3ac) = uVar2 >> 7 & 0x7f;
  *(uint *)(iVar7 + 0x2d3a8) = uVar2 & 0x7f;
  bVar1 = *(byte *)(iVar7 + 0x2d3d6);
  iVar8 = 4;
  uVar4 = CONCAT11(bVar1,*(undefined1 *)(iVar7 + 0x2d3d7)) & 0x3fff;
  *(uint *)(iVar7 + 0x2d3cc) = (uint)(bVar1 >> 7);
  if ((bVar1 >> 6 & 1) == 0) {
    iVar8 = 6;
    uVar4 = (uint)*(byte *)(iVar7 + 0x2d3d9) | ((uint)*(byte *)(iVar7 + 0x2d3d8) | uVar4 << 8) << 8;
  }
  *(uint *)(iVar7 + 0x2d3b0) = uVar4;
  uVar3 = CONCAT11(puVar5[iVar8],puVar5[iVar8 + 1]) & 0x3fff;
  iVar6 = iVar8 + 2;
  if (((byte)puVar5[iVar8] >> 6 & 1) == 0) {
    uVar3 = (uint)(byte)puVar5[iVar8 + 3] | ((uint)(byte)puVar5[iVar6] | uVar3 << 8) << 8;
    iVar6 = iVar8 + 4;
  }
  *(uint *)(iVar7 + 0x2d3c0) = (uint)(byte)puVar5[iVar6];
  *(int *)(iVar7 + 0x2d3c4) = iVar6 + 1;
  if (*(int *)(iVar7 + 0x2d3a4) == 0) {
    *(uint *)(iVar7 + 0x2d3b8) = uVar3;
    iVar8 = FUN_ram_02d7e35e(*(undefined4 *)(param_1 + 0x1c));
    iVar8 = iVar8 - *(int *)(iVar7 + 0x2d3c4);
    *(int *)(iVar7 + 0x2d3b4) = iVar8;
    *(int *)(iVar7 + 0x2d3f4) = iVar8;
  }
  else {
    *(uint *)(iVar7 + 0x2d3b4) = uVar3;
    *(uint *)(iVar7 + 0x2d3b8) = uVar4 - uVar3;
    *(uint *)(iVar7 + 0x2d3f4) = uVar3;
  }
  *(code **)(iVar7 + 8) = FUN_ram_02d98e76;
  return 1;
}
