// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ee0d6
// 地址：0xee0d6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000ee0d6(int param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (*(char *)(param_1 + 3) == '\x14') {
    if ((*(byte *)(param_1 + 4) & 1) == 0) {
      set_check_type = set_check_type & 0xfffe;
    }
    else {
      set_check_type = set_check_type | 1;
    }
    iVar3 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(2,0xfc17,0);
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 6) = *(undefined1 *)(param_1 + 3);
      (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 3) == '\x15') {
      DAT_00057808._0_1_ = *(undefined1 *)(param_1 + 4);
      DAT_00057808._1_1_ = *(undefined1 *)(param_1 + 5);
      if (*(byte *)(param_1 + 2) != 2) {
        DAT_00057808._2_1_ = *(undefined1 *)(param_1 + 6);
        DAT_00057808._3_1_ = *(undefined1 *)(param_1 + 7);
        uVar2 = 8;
        uVar4 = *(byte *)(param_1 + 2) + 2;
        if (8 < uVar4) {
          do {
            pcVar1 = (char *)(param_1 + uVar2);
            uVar2 = uVar2 + 2 & 0xff;
            if (*pcVar1 == '\x03') {
              DAT_0005780c._0_1_ = *(undefined1 *)(param_1 + uVar2);
              DAT_0005780c._1_1_ = *(undefined1 *)(param_1 + uVar2 + 1);
              uVar2 = uVar2 + 2 & 0xff;
              DAT_0005780e = *(undefined1 *)(param_1 + uVar2);
              DAT_0005780f = *(undefined1 *)(param_1 + uVar2 + 1);
              uVar2 = uVar2 + 2 & 0xff;
            }
            else if (*pcVar1 == '\x04') {
              DAT_00057810 = *(undefined1 *)(param_1 + uVar2);
              DAT_00057811 = *(undefined1 *)(param_1 + uVar2 + 1);
              uVar2 = uVar2 + 2 & 0xff;
              DAT_00057812._0_1_ = *(undefined1 *)(param_1 + uVar2);
              DAT_00057812._1_1_ = *(undefined1 *)(param_1 + uVar2 + 1);
              uVar2 = uVar2 + 2 & 0xff;
            }
          } while (uVar2 < uVar4);
        }
      }
      iVar3 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(2,0xfc17);
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 6) = *(undefined1 *)(param_1 + 3);
        (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
      }
      (*(code *)0x639)(0x105,1,1,&DAT_00057808,0xc,0x109,0);
      (*(code *)0x1b82)(0x73,0x20000);
      return;
    }
    thunk_EXT_FUN_10016dd0(param_1);
  }
  return;
}
