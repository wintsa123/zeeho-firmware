// 功能：协处理器未定义指令分派：根据协处理器号与指令掩码查表，将 CP1/CP2 交给 do_fpe，CP10/CP11 交给 do_vfp
// 名称：call_fpe
// 地址：0xc04106ba
// 组件：Linux
// 反编译器：Ghidra 12.2

void call_fpe(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined1 uStack00000000;

  uVar4 = (uint)&uStack00000000 & 0xffffe000;
  puVar2 = &DAT_c0410780;
  do {
    puVar3 = puVar2 + 1;
    uVar1 = *puVar2;
    puVar2 = puVar2 + 2;
    if (uVar1 == 0) {
      if ((param_1 & 0x8000000) == 0 || (param_1 & 0x4000000) == 0) {
        return;
      }
      uVar1 = (param_1 & 0xf00) >> 8;
      *(undefined1 *)(uVar4 + 0x4c + uVar1) = 1;
      switch(uVar1) {
      case 0:
        return;
      case 1:
        do_fpe();
        return;
      case 2:
        do_fpe();
        return;
      case 3:
        return;
      case 4:
        return;
      case 5:
        return;
      case 6:
        return;
      case 7:
        return;
      case 8:
        return;
      case 9:
        return;
      case 10:
        do_vfp();
        return;
      case 0xb:
        do_vfp();
        return;
      case 0xc:
        return;
      case 0xd:
        return;
      case 0xe:
        return;
      case 0xf:
        return;
      }
    }
  } while ((param_1 & uVar1) != *puVar3);
  *(undefined1 *)(uVar4 + 0x56) = 1;
  *(undefined1 *)(uVar4 + 0x57) = 1;
  do_vfp();
  return;
}
