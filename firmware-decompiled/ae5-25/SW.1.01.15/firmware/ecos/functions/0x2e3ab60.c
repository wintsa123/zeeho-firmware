// 功能：功能未能确认。
// 名称：FUN_ram_02e3ab60
// 地址：0x2e3ab60
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3ab60(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;

  if (((*(int *)(unaff_gp + 0x2038c) != 0) && (*(int *)(unaff_gp + 0x20390) == 1)) &&
     (*(int *)(unaff_gp + 0x20398) != 2)) {
    uVar3 = *(uint *)(unaff_gp + 0x860);
    uVar2 = uVar3 + 1;
    iVar4 = *(int *)(unaff_gp + 0x86c);
    *(uint *)(unaff_gp + 0x860) = uVar2;
    iVar1 = *(int *)(unaff_gp + 0x868);
    iVar5 = *(int *)(unaff_gp + 0x864);
    *(uint *)(iVar4 + 0x24) = iVar1 + (uVar3 & 1) * iVar5;
    *(uint *)(iVar4 + 0x28) = iVar1 + (uVar2 & 1) * iVar5;
  }
  return 0;
}
