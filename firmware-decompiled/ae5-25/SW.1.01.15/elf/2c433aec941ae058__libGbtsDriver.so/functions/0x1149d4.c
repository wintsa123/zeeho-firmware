// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001149d4
// 地址：0x1149d4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_001149d4(int param_1)

{
  int iVar1;

  thunk_EXT_FUN_100809f4();
  if ((((*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0') && (*(byte *)(param_1 + 0x1f2) < 0x17)
       ) && (iVar1 = (uint)*(byte *)(param_1 + 0x1f2) * 8, *(int *)(iVar1 + 0xc48) != 0)) &&
     (*(char *)(iVar1 + 0xc4c) == '\x03')) {
    *(undefined1 *)(param_1 + 0x1e8) = 0;
  }
  return;
}
