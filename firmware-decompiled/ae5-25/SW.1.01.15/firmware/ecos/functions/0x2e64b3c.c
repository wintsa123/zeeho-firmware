// 功能：功能未能确认；可见将 1 写入 puVar3 偏移 4 处的操作。
// 名称：FUN_ram_02e64b3c
// 地址：0x2e64b3c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e64b3c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int unaff_gp;

  iVar5 = *(int *)(unaff_gp + param_1 * 0x34 + 0x21100);
  uVar1 = FUN_ram_02e6a0cc(0x280);
  iVar5 = iVar5 + 0x10;
  *(undefined4 *)(unaff_gp + 0x2d98) = uVar1;
  iVar2 = FUN_ram_02e6a0cc(0x1001f);
  *(int *)(unaff_gp + 0x2d94) = iVar2;
  *(uint *)(unaff_gp + -0x1de64) = iVar2 + 0x1fU & 0xffffffe0;
  FUN_ram_02d10b6c(uVar1,0,0x280);
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x1de78),0xffffffff);
  iVar2 = FUN_ram_02e6419e(param_1,iVar5,0,0x800,*(undefined4 *)(unaff_gp + -0x1de64));
  if (iVar2 != 0) {
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x1de78));
    return iVar2;
  }
  *(undefined4 *)(unaff_gp + 0x2d9c) = 0;
  *(undefined4 *)(unaff_gp + 0x2dac) = 0;
  *(undefined4 *)(unaff_gp + 0x2da8) = 0;
  puVar3 = *(undefined4 **)(unaff_gp + 0x2d98);
  *(undefined2 *)(puVar3 + 4) = 1;
  puVar3[5] = 1;
  *(undefined4 *)(unaff_gp + 0x2da4) = 1;
  iVar2 = 2;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = param_1;
  puVar3[3] = iVar5;
  *(undefined1 *)((int)puVar3 + 0x12) = 0;
  puVar3[6] = 2;
  *(undefined4 *)(unaff_gp + 0x2da0) = 0x1f;
  puVar3[7] = 0xffffffff;
  puVar3[0x9b] = 0x1e;
  puVar3[0x9c] = 0x1f;
  piVar4 = puVar3 + 10;
  puVar3[0x9d] = 0xffffffff;
  do {
    iVar5 = iVar2 + -1;
    iVar2 = iVar2 + 1;
    *piVar4 = iVar5;
    piVar4[1] = iVar2;
    piVar4[2] = -1;
    piVar4 = piVar4 + 5;
  } while (iVar2 != 0x1f);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x1de78));
  return 0;
}
