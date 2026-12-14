// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02d7e290、FUN_ram_02d7e336、FUN_ram_02d8794e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0e012
// 地址：0x2e0e012
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0e012(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;

  iVar7 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar7 + 0xd4) != 0) {
    iVar2 = *(int *)(param_1 + 4) + *(int *)(iVar7 + 0xd4);
    *(int *)(param_1 + 4) = iVar2;
    if (*(int *)(param_1 + 8) <= iVar2) {
      *(int *)(iVar7 + 0xd4) = iVar2 - *(int *)(param_1 + 8);
      return 0;
    }
    *(undefined4 *)(iVar7 + 0xd4) = 0;
  }
  uVar6 = *(uint *)(iVar7 + 0xd8);
  if (*(uint *)(iVar7 + 0x40) <= uVar6) {
    return 0;
  }
  iVar2 = *(int *)(iVar7 + 0x24);
  uVar5 = *(uint *)(iVar7 + 0x38);
  bVar1 = uVar6 == *(uint *)(iVar7 + 0x40) - 1;
  if (bVar1) {
    uVar3 = (uint)((ulonglong)uVar5 * (ulonglong)uVar6);
    iVar2 = *(int *)(iVar7 + 0x28) - *(int *)(iVar2 + uVar6 * 4);
    uVar9 = *(uint *)(iVar7 + 0x3c);
    iVar4 = (int)((ulonglong)uVar5 * (ulonglong)uVar6 >> 0x20) + ((int)uVar6 >> 0x1f) * uVar5;
    uVar8 = iVar2 * (uint)(-1 < iVar2);
  }
  else {
    uVar3 = (uint)((ulonglong)uVar5 * (ulonglong)uVar6);
    uVar8 = *(int *)(iVar2 + (uVar6 + 1) * 4) - *(int *)(iVar2 + (uVar6 + 1) * 4 + -4);
    iVar4 = (int)((ulonglong)uVar5 * (ulonglong)uVar6 >> 0x20) + ((int)uVar6 >> 0x1f) * uVar5;
    uVar9 = uVar5;
  }
  *(uint *)(iVar7 + 0xe0) = uVar8;
  uVar10 = FUN_ram_02d10d20((int)((ulonglong)uVar3 * 90000),
                            (int)((ulonglong)uVar3 * 90000 >> 0x20) + iVar4 * 90000,
                            *(undefined4 *)(iVar7 + 0x48),0);
  FUN_ram_02d7e290(*(undefined4 *)(iVar7 + 0x90),1,uVar10);
  uVar6 = *(uint *)(iVar7 + 200) + uVar8;
  *(uint *)(iVar7 + 0xcc) =
       *(int *)(iVar7 + 0xcc) + ((int)uVar8 >> 0x1f) + (uint)(uVar6 < *(uint *)(iVar7 + 200));
  *(uint *)(iVar7 + 200) = uVar6;
  FUN_ram_02d7e336(*(undefined4 *)(iVar7 + 0x90),uVar8,1);
  if (bVar1) {
    uVar8 = uVar8 | 0x80000000;
  }
  FUN_ram_02d8794e(param_1,*(undefined2 *)(iVar7 + 0x30),*(undefined2 *)(iVar7 + 0x32),uVar8,uVar9,
                   *(undefined2 *)(iVar7 + 0x44),*(undefined2 *)(iVar7 + 0x46),
                   *(undefined4 *)(iVar7 + 0x48));
  *(code **)(iVar7 + 8) = FUN_ram_02e0e126;
  return 1;
}
