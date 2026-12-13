// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00102362
// 地址：0x102362
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00102362(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;

  bVar1 = false;
  uVar5 = (uint)DAT_00000166;
  uVar2 = 0;
  if (uVar5 != 0) {
    do {
      iVar6 = *(int *)(uVar2 * 4 + 0xd00);
      if ((iVar6 != 0) &&
         ((((*(char *)(iVar6 + 0x292) == -0x79 || (*(char *)(iVar6 + 0x293) == -0x79)) ||
           (*(char *)(iVar6 + 0x292) == -0x7f)) || (*(char *)(iVar6 + 0x293) == -0x7f)))) {
        bVar1 = true;
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < uVar5);
    if (bVar1) {
      return;
    }
  }
  uVar2 = 0;
  if (uVar5 != 0) {
    do {
      iVar6 = *(int *)(uVar2 * 4 + 0xd00);
      if (((iVar6 != 0) && (*(char *)(iVar6 + 0x292) == '\0')) &&
         ((-1 < (int)((uint)*(byte *)(iVar6 + 0x293) << 0x18) &&
          ((iVar3 = (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(iVar6), iVar3 == 0 &&
           (puVar4 = (undefined1 *)(*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(iVar6),
           puVar4 != (undefined1 *)0x0)))))) {
        (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(*puVar4,iVar6,puVar4);
        iVar3 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(puVar4);
        if (iVar3 == 0) {
          (*(code *)0x3b)(puVar4);
        }
        if (*(char *)(iVar6 + 0x292) == -0x79) {
          return;
        }
        if (*(char *)(iVar6 + 0x293) == -0x79) {
          return;
        }
        if (*(char *)(iVar6 + 0x292) == -0x7f) {
          return;
        }
        if (*(char *)(iVar6 + 0x293) == -0x7f) {
          return;
        }
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < DAT_00000166);
  }
  return;
}
