// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001035c6
// 地址：0x1035c6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001035c6(int param_1,undefined1 param_2)

{
  byte bVar1;
  int local_18;
  undefined2 local_14;

  local_14 = (ushort)*(byte *)(param_1 + 0x1f2);
  if ((int)((uint)DAT_000001fd << 0x1a) < 0) {
    (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(0xe,0x10,&local_18);
    if (local_18 != 0) {
      bVar1 = *(byte *)(param_1 + 0x1f2);
      *(undefined1 *)(local_18 + 3) = param_2;
      *(undefined1 *)(local_18 + 4) = (undefined1)local_14;
      *(undefined1 *)(local_18 + 5) = local_14._1_1_;
      *(undefined1 *)(local_18 + 6) = 0x6b;
      *(undefined1 *)(local_18 + 7) = *(undefined1 *)(param_1 + 0x28c);
      thunk_EXT_FUN_100baa98(local_18 + 8,param_1 + 0x180);
      *(char *)(local_18 + 0xe) = *(char *)(param_1 + 0x27e) + '\x01';
      *(undefined1 *)(local_18 + 0xf) = *(undefined1 *)(param_1 + 0x26c);
      *(undefined1 *)(local_18 + 0x10) = *(undefined1 *)(param_1 + 0x26d);
      *(undefined *)(local_18 + 0x11) = (&DAT_0005861b)[(uint)bVar1 * 0x50];
      if (local_18 != 0) {
        (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
        return 1;
      }
    }
  }
  return 0;
}
