// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0000dca6
// 地址：0xdca6
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000dca6(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0000a2b6(*(int *)(param_1 + 0x30) + 0x1c);
  return;
}
