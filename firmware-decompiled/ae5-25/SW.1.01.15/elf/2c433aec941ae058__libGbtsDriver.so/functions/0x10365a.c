// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010365a
// 地址：0x10365a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0010365a(int param_1)

{
  undefined1 uVar1;
  int local_c [2];

  uVar1 = *(undefined1 *)(param_1 + 0x1f2);
  if ((int)((uint)DAT_000001fd << 0x18) < 0) {
    (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(0x10,3,local_c);
    if (local_c[0] != 0) {
      *(undefined1 *)(local_c[0] + 3) = uVar1;
      *(undefined1 *)(local_c[0] + 4) = 0;
      (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
      return 1;
    }
  }
  return 0;
}
