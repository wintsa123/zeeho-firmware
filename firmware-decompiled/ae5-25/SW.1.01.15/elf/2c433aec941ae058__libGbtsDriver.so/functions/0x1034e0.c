// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001034e0
// 地址：0x1034e0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001034e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_18 [2];
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_1;
  uStack_c = param_2;
  iVar1 = (*(code *)0x43707363)();
  if (((int)((uint)*(byte *)(iVar1 + 1) << 0x19) < 0) && ((int)((uint)DAT_000001fe << 0x1c) < 0)) {
    (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(0x14,4,local_18);
    if (local_18[0] != 0) {
      *(undefined1 *)(local_18[0] + 3) = (undefined1)local_10;
      *(undefined1 *)(local_18[0] + 4) = local_10._1_1_;
      *(char *)(local_18[0] + 5) = (char)param_2;
      (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
      return 1;
    }
  }
  return 0;
}
