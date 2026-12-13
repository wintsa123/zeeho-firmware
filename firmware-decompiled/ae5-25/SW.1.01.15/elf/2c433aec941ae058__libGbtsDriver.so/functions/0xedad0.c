// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000edad0
// 地址：0xedad0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000edb8c) */

void FUN_000edad0(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  int local_20;
  undefined4 uStack_1c;
  int local_18;

  if ((param_2 == 0xe) || (param_2 == 6)) {
    uVar4 = (uint)DAT_00057490;
    cVar8 = (int)(uVar4 << 0x1f) < 0;
    uVar1 = 1;
    cVar5 = '\0';
    cVar7 = '\x01';
    do {
      if ((uVar4 & 1 << (uVar1 & 0xff)) != 0) {
        cVar8 = cVar8 + '\x01';
      }
      if ((uVar4 & 1 << (uVar1 + 1 & 0xff)) != 0) {
        cVar5 = cVar5 + '\x01';
      }
      uVar1 = uVar1 + 2;
      cVar7 = cVar7 + -1;
    } while (cVar7 != '\0');
    cVar8 = cVar8 + cVar5;
    if ((cVar8 != '\0') &&
       (uStack_1c = param_1, local_18 = param_2,
       (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0xff,cVar8 * '\x04' + '\x03',&local_20),
       local_20 != 0)) {
      *(undefined1 *)(local_20 + 2) = 0xb4;
      *(char *)(local_20 + 3) = (char)local_18;
      *(char *)(local_20 + 4) = cVar8;
      uVar4 = 0;
      puVar2 = &DAT_00057492;
      puVar3 = &DAT_00057495;
      uVar1 = 0;
      cVar8 = '\x03';
      do {
        if (((uint)DAT_00057490 & 1 << (uVar1 & 0xff)) != 0) {
          iVar6 = uVar4 * 4;
          *(char *)(iVar6 + local_20 + 5) = (char)uVar1;
          *(undefined1 *)(iVar6 + local_20 + 6) = *puVar2;
          *(undefined1 *)(iVar6 + local_20 + 7) = *puVar3;
          *(undefined1 *)(iVar6 + local_20 + 8) = (&DAT_00057537)[uVar1 * 0xb];
          uVar4 = uVar4 + 1 & 0xff;
        }
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
        uVar1 = uVar1 + 1;
        cVar8 = cVar8 + -1;
      } while (cVar8 != '\0');
      (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(local_20);
    }
  }
  return;
}
