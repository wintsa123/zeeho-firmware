// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d14c64、FUN_ram_02e6c3c2、FUN_ram_02d14ba8，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d8f08a
// 地址：0x2d8f08a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8f08a(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  int local_50 [4];
  int local_40 [4];

  local_50[0] = *(int *)(param_1 + 0x2d508);
  local_40[0] = *(int *)(param_1 + 0x2d50c);
  local_50[1] = local_50[0] + *(int *)(param_1 + 0x2d510);
  local_40[1] = local_40[0] + *(int *)(param_1 + 0x2d514);
  local_50[2] = *(int *)(param_1 + 0x2d518) + local_50[0];
  local_50[3] = (local_50[1] + local_50[2] + *(int *)(param_1 + 0x2d520)) - local_50[0];
  local_40[2] = *(int *)(param_1 + 0x2d51c) + local_40[0];
  local_40[3] = (local_40[1] + local_40[2] + *(int *)(param_1 + 0x2d524)) - local_40[0];
  *(int *)(param_1 + 0x2d568) = 0;
  *(undefined4 *)(param_1 + 0x2d56c) = 0;
  *(uint *)(param_1 + 0x2d570) = (uint)*(ushort *)(param_1 + 0x2d27c);
  *(undefined4 *)(param_1 + 0x2d574) = 0;
  *(undefined4 *)(param_1 + 0x2d578) = 0;
  *(uint *)(param_1 + 0x2d57c) = (uint)*(ushort *)(param_1 + 0x2d27e);
  *(uint *)(param_1 + 0x2d580) = (uint)*(ushort *)(param_1 + 0x2d27c);
  *(uint *)(param_1 + 0x2d584) = (uint)*(ushort *)(param_1 + 0x2d27e);
  bVar1 = *(byte *)(param_1 + 0x2d5e0);
  piVar5 = (int *)(param_1 + 0x2d568);
  for (iVar4 = 0; iVar4 < (int)(uint)bVar1; iVar4 = iVar4 + 1) {
    uVar6 = FUN_ram_02d14c64((local_50[iVar4] + *piVar5 * 2) * 10);
    FUN_ram_02e6c3c2(uVar6,0xffffffff);
    iVar2 = FUN_ram_02d14ba8();
    iVar3 = local_40[iVar4];
    piVar5[-0xe] = iVar2;
    uVar6 = FUN_ram_02d14c64((iVar3 + piVar5[1] * 2) * 10);
    FUN_ram_02e6c3c2(uVar6,0xffffffff);
    iVar2 = FUN_ram_02d14ba8();
    piVar5[-0xd] = iVar2;
    piVar5 = piVar5 + 2;
  }
  return;
}
