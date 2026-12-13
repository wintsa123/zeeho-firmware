// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fef02
// 地址：0xfef02
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000fef02(undefined4 param_1,int param_2,int param_3)

{
  if (*(char *)(*(int *)(param_2 + 0x164) + 0x1d) == '\0') {
    (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 1))
              (param_2,0x24,*(undefined1 *)(param_3 + 4),0);
    return;
  }
  thunk_EXT_FUN_100751bc(param_1,param_2,param_3);
  return;
}
