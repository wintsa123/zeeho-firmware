// 功能：功能未能确认；检查 param_2 与掩码 4 按位与的结果是否为零。
// 名称：FUN_ram_02da1a18
// 地址：0x2da1a18
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da1a18(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  uVar3 = *(uint *)(param_1 + 0x348);
  iVar7 = *(int *)(param_1 + 0x34c);
  if ((uVar3 == 0xffffffff) && (iVar7 == -1)) {
    return 1;
  }
  uVar4 = *(uint *)(param_1 + 0x3f0);
  iVar6 = *(int *)(param_1 + 0x3f4);
  if ((param_2 & 4) == 0) {
    uVar2 = uVar3 + (uVar4 >> 1 | iVar6 << 0x1f);
    bVar1 = uVar2 < uVar3;
  }
  else {
    uVar5 = uVar3 + uVar4;
    iVar7 = iVar7 + iVar6 + (uint)(uVar5 < uVar3);
    uVar2 = uVar5;
    if ((param_2 >> 3 & 1) == 0) goto LAB_ram_02da1a6c;
    uVar2 = (uVar4 >> 1 | iVar6 << 0x1f) + uVar5;
    bVar1 = uVar2 < uVar5;
  }
  iVar7 = iVar7 + (iVar6 >> 1) + (uint)bVar1;
LAB_ram_02da1a6c:
  *(uint *)(param_1 + 0x348) = uVar2;
  *(int *)(param_1 + 0x34c) = iVar7;
  return 1;
}
