// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000edcbe
// 地址：0xedcbe
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000edd6a) */

void FUN_000edcbe(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  byte bVar8;

  bVar1 = *(byte *)(param_1 + 3);
  uVar6 = 0;
  iVar2 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0xfcda,2);
  if (iVar2 == 0) {
    return;
  }
  if (bVar1 == 5) {
    uVar4 = *(ushort *)(param_1 + 4) & 0xfff;
    if (((uVar4 < 0x17) && (*(int *)(uVar4 * 8 + 0xc48) != 0)) &&
       (*(char *)(uVar4 * 8 + 0xc4c) == '\x01')) {
      (&DAT_00058624)[uVar4 * 0x50] = 0;
      goto LAB_000edd04;
    }
  }
  else if (bVar1 < 6) {
    if (bVar1 == 0) {
      uVar7 = (uint)DAT_00000163;
      uVar4 = 0;
      if (uVar7 != 0) {
        do {
          iVar3 = *(int *)(uVar4 * 4 + 0xbf4);
          if ((iVar3 != 0) &&
             (iVar5 = (uint)*(byte *)(iVar3 + 0x1f2) * 0x50, (&DAT_00058623)[iVar5] == '\x01')) {
            (&DAT_00058623)[iVar5] = 0;
            *(undefined1 *)(iVar3 + 0x105) = 0;
          }
          uVar4 = uVar4 + 1 & 0xff;
        } while (uVar4 < uVar7);
      }
      goto LAB_000edd04;
    }
    if (bVar1 == 1) {
      uVar4 = 0;
      if (DAT_00000163 != 0) {
        do {
          iVar3 = *(int *)(uVar4 * 4 + 0xbf4);
          if (((iVar3 != 0) && (*(char *)(iVar3 + 0x1e6) == -0x7f)) &&
             (*(int *)(iVar3 + 0x300) << 0xf < 0)) {
            (&DAT_00058623)[(uint)*(byte *)(iVar3 + 0x1f2) * 0x50] = 1;
            *(undefined1 *)(iVar3 + 0x105) = 0x1c;
            if (*(char *)(*(int *)(iVar3 + 0x164) + 0x1d) == '\0') {
              bVar8 = *(byte *)(iVar3 + 0x325);
            }
            else {
              bVar8 = *(byte *)(iVar3 + 0x326);
            }
            if (-1 < (int)((uint)bVar8 << 0x1c)) {
              *(undefined1 *)(iVar3 + 0x105) = 0xbd;
            }
            uRam00019ca8 = (uint)*(byte *)(iVar3 + 0x1f2);
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
            uRam00019cac = (uint)*(byte *)(iVar3 + 0x105);
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
            (*(code *)0x639)(0x20c,1,0,0x19ca8,8,0x2d1,0);
          }
          uVar4 = uVar4 + 1 & 0xff;
        } while (uVar4 < DAT_00000163);
      }
      goto LAB_000edd04;
    }
    if (bVar1 != 4) goto LAB_000edd02;
    uVar4 = *(ushort *)(param_1 + 4) & 0xfff;
    if (((uVar4 < 0x17) && (*(int *)(uVar4 * 8 + 0xc48) != 0)) &&
       (*(char *)(uVar4 * 8 + 0xc4c) == '\x01')) {
      (&DAT_00058624)[uVar4 * 0x50] = 1;
      goto LAB_000edd04;
    }
  }
  else {
    if (bVar1 != 6) {
      if (bVar1 == 0xe) {
        if (((*(byte *)(param_1 + 2) < 2) ||
            (uVar4 = (uint)*(byte *)(param_1 + 4),
            (uint)*(byte *)(param_1 + 2) != (uVar4 * 2 + 2 & 0xff))) || (3 < uVar4)) {
LAB_000edef0:
          uVar6 = 0x12;
        }
        else {
          uVar7 = 0;
          if (uVar4 != 0) {
            do {
              iVar5 = uVar7 * 2 + param_1;
              iVar3 = (int)*(char *)(iVar5 + 6);
              if (((iVar3 != -0x80) && (0xcf < iVar3 + 0x7fU)) || (2 < *(byte *)(iVar5 + 5)))
              goto LAB_000edef0;
              uVar7 = uVar7 + 1 & 0xff;
            } while (uVar7 < uVar4);
          }
          uVar6 = 0;
          uVar7 = 0;
          if (uVar4 != 0) {
            do {
              iVar3 = uVar7 * 2 + param_1;
              FUN_000edbb8(*(undefined1 *)(iVar3 + 5),(int)*(char *)(iVar3 + 6));
              uVar7 = uVar7 + 1 & 0xff;
            } while (uVar7 < *(byte *)(param_1 + 4));
          }
          FUN_000edad0(param_1,0xe);
        }
        goto LAB_000edd04;
      }
LAB_000edd02:
      uVar6 = 1;
      goto LAB_000edd04;
    }
    iVar3 = (int)*(char *)(param_1 + 4);
    if ((*(char *)(param_1 + 2) == '\x02') && ((iVar3 == -0x80 || (iVar3 + 0x7fU < 0xd0)))) {
      bVar8 = 0;
      do {
        FUN_000edbb8(bVar8,iVar3);
        bVar8 = bVar8 + 1;
      } while (bVar8 < 3);
      FUN_000edad0(param_1,6);
      goto LAB_000edd04;
    }
  }
  uVar6 = 0x12;
LAB_000edd04:
  *(undefined1 *)(iVar2 + 5) = uVar6;
  *(byte *)(iVar2 + 6) = bVar1;
  (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(iVar2);
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
  return;
}
