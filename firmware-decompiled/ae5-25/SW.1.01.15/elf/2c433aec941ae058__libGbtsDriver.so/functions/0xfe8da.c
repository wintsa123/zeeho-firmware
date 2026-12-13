// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fe8da
// 地址：0xfe8da
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000fe9f0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000fe8da(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar5 = 0;
  iVar4 = *param_1;
  iVar1 = iVar4 + 0x180;
  iVar2 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(iVar1,iVar4);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x1e6) == '\x0e')) {
    (&DAT_0005861f)[(uint)*(byte *)(iVar4 + 0x1f2) * 0x50] = 2;
    if ((DAT_0000021f == '\x01') && (*(char *)(*(int *)(iVar4 + 0x164) + 0x1d) == '\x01')) {
      (*(code *)0xbf16)(*(undefined1 *)(iVar4 + 0x294),0xb,*(undefined1 *)(iVar4 + 0x1f2));
    }
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(iVar4,0xb);
    return;
  }
  *(short *)(iVar4 + 0x170) = *(short *)(iVar4 + 0x26e) << 4;
  (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0x15,*(undefined1 *)(iVar4 + 0x294));
  (*(code *)0x74754f)(1,iVar4);
  uVar3 = (uint)*(byte *)(param_1[1] + 6);
  if (uVar3 != 0xff) {
    iVar5 = _DAT_00000e4c + uVar3 * 0x34 + 0x26;
  }
  (*(code *)0xc416)(*(undefined1 *)(iVar4 + 0x28c),iVar1,iVar4,0,param_1[1],iVar5);
  (*(code *)0x64705572)();
  (*(code *)0x74537073)(0x10750,*(undefined1 *)(iVar4 + 0x1f2));
  (*(code *)0x73636241)();
  (*(code *)0x75426773)();
  iVar2 = (*(code *)0x72646461)();
  if (iVar2 << 0x1e < 0) {
    if (*(char *)(*(int *)(iVar4 + 0x164) + 0x1d) == '\0') {
      (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0x6f,iVar4,0);
    }
    else {
      (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0x72,iVar4,0);
    }
  }
  uVar7 = 0x19b2c;
  iVar2 = -0x7526be1;
  do {
    iVar6 = *(int *)(iVar2 + -4);
    iVar5 = (*(code *)0x735f7265)
                      (*(undefined1 *)(iVar4 + 0x28c),*(undefined1 *)(iVar2 + 5),iVar1,iVar2 + 6);
    if (iVar5 != 0) {
      FUN_000b0012(uVar7,iVar2);
      (*(code *)0x3b)(iVar2);
    }
    iVar2 = iVar6;
  } while (iVar6 != 0);
  FUN_001034e0((uint)*(byte *)(*param_1 + 0x1f2),
               (&DAT_00058619)[(uint)*(byte *)(*param_1 + 0x1f2) * 0x50]);
  return;
}
