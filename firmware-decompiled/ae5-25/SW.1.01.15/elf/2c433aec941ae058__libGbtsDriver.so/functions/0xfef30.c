// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fef30
// 地址：0xfef30
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000fef30(int param_1,int param_2)

{
  char cVar1;

  cVar1 = *(char *)(param_2 + 4);
  if (cVar1 == '\x0e') {
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\x01') goto LAB_000fef5c;
  }
  else if ((cVar1 == '\b') && (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0')) {
LAB_000fef5c:
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(param_1,7,cVar1,0);
    return;
  }
  thunk_EXT_FUN_10075348();
  return;
}
