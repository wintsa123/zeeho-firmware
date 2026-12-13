// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00119048
// 地址：0x119048
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00119048(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int local_18;

  if ((DAT_00057808 << 0x19 < 0) &&
     ((*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0xff,0x13), local_18 != 0)) {
    (*(code *)0x69666f72)();
    *(undefined1 *)(local_18 + 2) = 0x8d;
    *(undefined1 *)(local_18 + 3) = 6;
    *(undefined1 *)(local_18 + 4) = 0;
    *(undefined1 *)(local_18 + 5) = 0xf;
    thunk_EXT_FUN_100baa98(local_18 + 6,param_1 + 0x180);
    *(undefined1 *)(local_18 + 0xc) = *(undefined1 *)(param_1 + 0x1f2);
    *(undefined1 *)(local_18 + 0xd) = *(undefined1 *)(param_1 + 499);
    *(undefined1 *)(local_18 + 0x12) = *(undefined1 *)(param_1 + 0x105);
    if (*(int *)(param_1 + 0xd0) == 0) {
      uVar1 = 0x7f;
    }
    else {
      uVar1 = (*(code *)0x6400656d)();
    }
    *(undefined1 *)(local_18 + 0x13) = uVar1;
    *(undefined1 *)(local_18 + 0x14) = param_2;
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
  }
  return;
}
