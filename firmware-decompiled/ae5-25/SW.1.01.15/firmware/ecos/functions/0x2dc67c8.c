// 功能：功能未能确认；可见将 param_2 写入 iVar4 偏移 0x72 处的操作。
// 名称：FUN_ram_02dc67c8
// 地址：0x2dc67c8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc67c8(int param_1,undefined2 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int unaff_gp;

  iVar6 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c);
  uVar2 = *(ushort *)(param_1 + 0x24) + 0x7f & 0xffffff80;
  if (iVar6 <= (int)uVar2) {
    uVar2 = 0;
  }
  iVar4 = *(int *)(param_1 + 0x2c) + uVar2;
  *(undefined2 *)(iVar4 + 0x72) = param_2;
  uVar1 = *(undefined1 *)(unaff_gp + -0x1e368);
  *(undefined4 *)(iVar4 + 100) = *(undefined4 *)(param_1 + 4);
  *(undefined2 *)(iVar4 + 0x74) = 0xffff;
  *(undefined4 *)(iVar4 + 0x6c) = 0xffffffff;
  *(undefined1 *)(iVar4 + 0x79) = uVar1;
  *(undefined1 *)(iVar4 + 0x78) = 0;
  puVar5 = (undefined1 *)(iVar4 + 3);
  do {
    *puVar5 = 0;
    puVar5 = puVar5 + 4;
  } while (puVar5 != (undefined1 *)(iVar4 + 0x43));
  iVar3 = uVar2 + 0x80;
  if (iVar6 <= iVar3) {
    iVar3 = iVar3 - iVar6;
  }
  *(short *)(iVar4 + 0x70) = (short)iVar3;
  *(short *)(param_1 + 0x24) = (short)iVar3 + 4;
  return;
}
