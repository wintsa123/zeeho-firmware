// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e05b2
// 地址：0xe05b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e05b2(int param_1,int param_2)

{
  thunk_EXT_FUN_1007c902();
  if (*(char *)(param_2 + 0x29) == '\0') {
    (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(*(undefined4 *)(param_1 + 0x10));
  }
  return;
}
