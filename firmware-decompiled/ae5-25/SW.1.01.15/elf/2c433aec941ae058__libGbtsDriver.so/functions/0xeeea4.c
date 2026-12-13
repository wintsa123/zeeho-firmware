// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000eeea4
// 地址：0xeeea4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000eeea4(void)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = DAT_000008dc;
  iVar2 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0xfd53,0x13);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 5) = 0;
    *(undefined1 *)(iVar2 + 6) = 0x16;
    *(undefined1 *)(iVar2 + 7) = 1;
    *(undefined1 *)(iVar2 + 8) = 0x50;
    *(undefined1 *)(iVar2 + 9) = 0x73;
    *(undefined1 *)(iVar2 + 10) = 0xa0;
    *(undefined1 *)(iVar2 + 0xb) = 1;
    *(undefined1 *)(iVar2 + 0xc) = 0;
    *(undefined1 *)(iVar2 + 0xd) = 1;
    *(undefined1 *)(iVar2 + 0xe) = 0x61;
    *(undefined1 *)(iVar2 + 0xf) = 0;
    *(undefined1 *)(iVar2 + 0x10) = uVar1;
    *(undefined1 *)(iVar2 + 0x11) = 0;
    *(undefined1 *)(iVar2 + 0x12) = 1;
    *(undefined1 *)(iVar2 + 0x13) = 0;
    *(undefined1 *)(iVar2 + 0x14) = 0x1f;
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
  }
  return;
}
