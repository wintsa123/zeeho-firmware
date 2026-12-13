// 功能：功能未能确认。
// 名称：FUN_ram_02da1ebe
// 地址：0x2da1ebe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02da1ebe(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x19160) != 0) {
    iVar2 = unaff_gp + 0x1a0b0 + *(int *)(unaff_gp + 0x19120) * 0x20;
    bVar1 = *(byte *)(iVar2 + 2);
    if (*(char *)(iVar2 + 0x10) != '\0') {
      iVar3 = unaff_gp + 0x8438 + (uint)bVar1 * 0x118;
      *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(iVar2 + 0x14);
      uVar4 = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)(iVar3 + 0x98) = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(iVar3 + 0x9c) = uVar4;
    }
    iVar2 = unaff_gp + 0x8438 + (uint)bVar1 * 0x118;
    if ((*(char *)(iVar2 + 0xa5) == '\0') && ((*(uint *)(iVar2 + 0x6c) & 1) != 0)) {
      return *(undefined8 *)(iVar2 + 0x98);
    }
  }
  return 0xffffffffffffffff;
}
