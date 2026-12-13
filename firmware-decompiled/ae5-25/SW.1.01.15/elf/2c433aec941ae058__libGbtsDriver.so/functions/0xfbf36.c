// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fbf36
// 地址：0xfbf36
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000fc512) */
/* WARNING: Removing unreachable block (ram,0x000fc434) */
/* WARNING: Removing unreachable block (ram,0x000fc430) */
/* WARNING: Removing unreachable block (ram,0x000fc510) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000fbf36(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  char local_40 [4];
  uint local_3c;
  ushort local_34;
  uint local_30;
  char local_28 [4];
  uint local_24;
  uint local_20;

  local_30 = 0x800;
  local_3c = 0x800;
  uVar2 = 0xb;
  iVar5 = (*(code *)&SUB_0d696914)(1);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))
                    (*(undefined1 *)(param_1 + 3),local_40,local_28);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = local_40[0] * 0xe8 + _DAT_00000188;
  if ((int)((uint)*(byte *)(iVar5 + 0x44) << 0x18) < 0) {
    iVar9 = 0xc;
    goto LAB_000fc1d0;
  }
  uVar1 = *(ushort *)(param_1 + 4);
  uVar10 = (uint)uVar1;
  iVar9 = 0;
  if ((int)(uVar10 << 0x1b) < 0) {
    if (uVar1 >> 5 == 0) goto LAB_000fbfa4;
switchD_000fbfb8_caseD_3:
    iVar9 = 0x12;
  }
  else {
    if (((uVar1 & 1) != 0) && ((int)(uVar10 << 0x1e) < 0)) {
      iVar9 = 0x12;
    }
    if (((int)(uVar10 << 0x1c) < 0) || (iVar9 != 0)) goto switchD_000fbfb8_caseD_3;
LAB_000fbfa4:
    iVar9 = 0;
    uVar7 = uVar10 & 0x1f;
    if (uVar7 == 6) {
      uVar2 = 10;
    }
    else if (uVar7 < 7) {
      switch(uVar7) {
      case 0:
        uVar2 = 7;
        break;
      case 1:
        uVar2 = 5;
        break;
      case 2:
        uVar2 = 9;
        break;
      default:
        goto switchD_000fbfb8_caseD_3;
      case 4:
        uVar2 = 8;
        break;
      case 5:
        uVar2 = 6;
      }
    }
    else if (uVar7 == 0x13) {
      uVar2 = 0;
    }
    else if (uVar7 < 0x14) {
      if (uVar7 == 0x10) {
        uVar2 = 3;
      }
      else {
        if (uVar7 != 0x12) goto switchD_000fbfb8_caseD_3;
        uVar2 = 2;
      }
    }
    else if (uVar7 == 0x15) {
      uVar2 = 4;
    }
    else {
      if (uVar7 != 0x1d) goto switchD_000fbfb8_caseD_3;
      uVar2 = 1;
    }
  }
  if (((int)(uVar10 << 0x1a) < 0) && (((uVar1 & 0x1b) != 0 || (*(int *)(iVar5 + 0x70) != 0)))) {
    iVar9 = 0x12;
  }
  if (((int)(uVar10 << 0x1c) < 0) && ((int)(uVar10 << 0x1d) < 0)) {
    if (1 < *(byte *)(param_1 + 0xe)) {
LAB_000fc104:
      iVar9 = 0x12;
    }
  }
  else {
    local_30 = *(uint *)(param_1 + 6) & 0xffffff;
    local_3c = *(uint *)(param_1 + 9) & 0xffffff;
    if ((0x3fe0 < local_30 - 0x20) || ((local_3c < 0x20 || (0x4000 < local_3c)))) {
      iVar9 = 0x12;
    }
    if (local_3c < local_30) goto LAB_000fc104;
  }
  if (3 < *(byte *)(param_1 + 0xd)) {
    iVar9 = 0x12;
  }
  if ((*(byte *)(param_1 + 0xc) & 7) == 0) {
    iVar9 = 0x12;
  }
  if ((int)(uVar10 << 0x1b) < 0) {
    if (*(char *)(*(byte *)(param_1 + 0x17) + 0x100be278) != '\x01') {
      return 0x12;
    }
    local_20 = 1;
    local_24 = 1;
  }
  else {
    local_20 = 0xff;
    if (*(byte *)(param_1 + 0x17) < 4) {
      local_20 = (uint)*(byte *)(*(byte *)(param_1 + 0x17) + 0x100be278);
    }
    local_24 = 0xff;
    if (*(byte *)(param_1 + 0x19) < 4) {
      local_24 = (uint)*(byte *)(*(byte *)(param_1 + 0x19) + 0x100be27c);
    }
    if (((local_20 == 0xff) || (local_24 == 0xff)) || (3 < local_24)) {
      iVar9 = 0x12;
    }
  }
  local_34 = uVar1;
  iVar5 = (*(code *)0x43707363)();
  if ((((*(byte *)(iVar5 + 1) & 1) == 0) && (local_24 == 2)) ||
     ((iVar5 = (*(code *)0x43707363)(), -1 < (int)((uint)*(byte *)(iVar5 + 1) << 0x1c) &&
      ((local_20 == 3 || (local_24 == 3)))))) {
    iVar9 = 0x11;
  }
  else if (((iVar9 == 0) &&
           (iVar5 = local_40[0] * 0xe8 + _DAT_00000188, *(int *)(iVar5 + 0x70) != 0)) &&
          (*(char *)(iVar5 + 0xb8) != *(char *)(local_24 * 2 + 0x100be288))) {
    return 0xc;
  }
  bVar6 = *(byte *)(param_1 + 0x1a);
  if (bVar6 < 0x10) {
    if (iVar9 == 0) {
      *(undefined1 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0x45) = uVar2;
      *(ushort *)(local_40[0] * 0xe8 + _DAT_00000188 + 0x50) = uVar1;
      iVar5 = local_40[0] * 0xe8 + _DAT_00000188;
      uVar8 = *(ushort *)(iVar5 + 0x54) & 0xfff;
      *(ushort *)(iVar5 + 0x54) = uVar8;
      uVar1 = (ushort)bVar6 << 0xc;
      *(ushort *)(local_40[0] * 0xe8 + _DAT_00000188 + 0x54) = uVar8 | uVar1;
      iVar5 = local_40[0] * 0xe8 + _DAT_00000188;
      uVar8 = *(ushort *)(iVar5 + 0x56) & 0xfff;
      *(ushort *)(iVar5 + 0x56) = uVar8;
      *(ushort *)(local_40[0] * 0xe8 + _DAT_00000188 + 0x56) = uVar8 | uVar1;
      *(undefined1 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0xcc) = *(undefined1 *)(param_1 + 0xd);
      *(undefined1 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0xcd) = *(undefined1 *)(param_1 + 0xe);
      thunk_EXT_FUN_100baa98(local_40[0] * 0xe8 + _DAT_00000188 + 0xce,param_1 + 0xf);
      *(short *)(local_40[0] * 0xe8 + _DAT_00000188 + 0x42) = (short)local_3c;
      *(undefined1 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0x4c) = *(undefined1 *)(param_1 + 0x15);
      *(byte *)(local_40[0] * 0xe8 + _DAT_00000188 + 0x48) = *(byte *)(param_1 + 0xc) & 7;
      (*(code *)0x6f645f65)(local_40[0] * 0xe8 + _DAT_00000188 + 0x49);
      if (*(char *)(param_1 + 0x16) != '\x7f') {
        uVar2 = (*(code *)0x12)((int)*(char *)(param_1 + 0x16),1);
        *(undefined1 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0x4d) = uVar2;
      }
      cVar3 = thunk_EXT_FUN_100b856a((int)sRam00000174,10);
      cVar4 = (*_FUN_000151fc)(*(undefined1 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0x4d),0x1c,0,
                               0x20);
      *(char *)(local_40[0] * 0xe8 + _DAT_00000188 + 0xab) = cVar3 + cVar4;
      if (*(ushort *)((uint)DAT_00057950 * 2 + 0x100bd296) < 0x33) {
        *(undefined1 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0xac) = 1;
      }
      else {
        *(undefined1 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0xac) = 0;
      }
      *(undefined1 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0x4e) =
           *(undefined1 *)(local_20 * 2 + 0x100be288);
      if (local_20 == 3) {
        *(undefined1 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0x4e) = 0xb0;
      }
      *(undefined1 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0xb8) =
           *(undefined1 *)(local_24 * 2 + 0x100be288);
      if (local_24 == 3) {
        *(undefined1 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0xb8) = 0xb0;
      }
      *(undefined1 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0xc9) =
           *(undefined1 *)(local_24 * 2 + 0x100be289);
      *(undefined1 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0xb0) = *(undefined1 *)(param_1 + 0x18);
      *(uint *)(local_40[0] * 0xe8 + _DAT_00000188 + 0xb4) = local_3c;
      if (0x9f < local_3c) {
        *(undefined4 *)(local_40[0] * 0xe8 + _DAT_00000188 + 0xb4) = 0xa0;
      }
      iVar5 = local_40[0] * 0xe8 + _DAT_00000188;
      if (*(byte *)(iVar5 + 0xb0) != 0) {
        iVar9 = *(int *)(iVar5 + 0xb4) + local_3c * (*(byte *)(iVar5 + 0xb0) + 1) * 2;
        *(int *)(iVar5 + 0xb4) = iVar9;
        iVar5 = local_40[0] * 0xe8 + _DAT_00000188;
        *(uint *)(iVar5 + 0xb4) = iVar9 + (uint)*(ushort *)(iVar5 + 0x42) * -2;
      }
      if (*(char *)(param_1 + 0x1b) == '\x01') {
        iVar5 = local_40[0] * 0xe8 + _DAT_00000188;
        bVar6 = *(byte *)(iVar5 + 0x52) | 8;
      }
      else {
        iVar5 = local_40[0] * 0xe8 + _DAT_00000188;
        bVar6 = *(byte *)(iVar5 + 0x52) & 0xf7;
      }
      *(byte *)(iVar5 + 0x52) = bVar6;
      return 0;
    }
  }
  else {
    iVar9 = 0x12;
  }
LAB_000fc1d0:
  if (local_28[0] != '\0') {
    (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))((int)local_40[0]);
  }
  return iVar9;
}
