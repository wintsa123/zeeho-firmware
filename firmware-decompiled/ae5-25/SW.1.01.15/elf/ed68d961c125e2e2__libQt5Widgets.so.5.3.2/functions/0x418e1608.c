// 功能：功能未能确认。
// 名称：FUN_418e1608
// 地址：0x418e1608
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418e1608(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x140) + 0xc) == *(int *)(*(int *)(param_1 + 0x140) + 8)) {
    return *(int *)(*(int *)(param_1 + 0x144) + 0xc) != *(int *)(*(int *)(param_1 + 0x144) + 8);
  }
  return true;
}
