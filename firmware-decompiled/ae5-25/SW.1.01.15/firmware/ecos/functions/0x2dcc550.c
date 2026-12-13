// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02dcc550
// 地址：0x2dcc550
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dcc550(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x18);
    if (*(char *)(param_1 + 0x1c) == '\0') {
      if (*(int *)(param_1 + 0x2a0) < 1) {
        iVar1 = 0;
      }
      else {
        uVar3 = (uint)*(byte *)(param_1 + *(int *)(param_1 + 0x2a8) * 0x20 + 0x21);
        iVar1 = unaff_gp + 0x8438 +
                uVar2 * 0x2bc0 + (uint)*(byte *)(unaff_gp + 0x1c970 + uVar3 + uVar2 * 0x14) * 0x118;
        FUN_ram_02da56ae(uVar3,*(undefined4 *)(iVar1 + 0xb4),*(undefined4 *)(iVar1 + 0xb8),
                         uVar2 & 0xff);
        if (param_2 == 0) {
          *(int *)(param_1 + 0x2a0) = *(int *)(param_1 + 0x2a0) + -1;
          *(int *)(param_1 + 0x2a8) = (*(int *)(param_1 + 0x2a8) + 1) % 0x14;
        }
      }
    }
    else {
      iVar1 = 0;
      if (0 < *(int *)(param_1 + 0x530)) {
        uVar3 = (uint)*(byte *)(param_1 + *(int *)(param_1 + 0x538) * 0x20 + 0x2b1);
        iVar1 = unaff_gp + 0x8438 +
                uVar2 * 0x2bc0 + (uint)*(byte *)(unaff_gp + 0x1c970 + uVar3 + uVar2 * 0x14) * 0x118;
        FUN_ram_02da56ae(uVar3,*(undefined4 *)(iVar1 + 0xb4),*(undefined4 *)(iVar1 + 0xb8),
                         uVar2 & 0xff);
        if (uVar2 == 0) {
          FUN_ram_02da4d94(0,uVar3,0);
        }
        if (param_2 == 0) {
          *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + -1;
          *(int *)(param_1 + 0x538) = (*(int *)(param_1 + 0x538) + 1) % 0x14;
        }
      }
    }
  }
  return iVar1;
}
