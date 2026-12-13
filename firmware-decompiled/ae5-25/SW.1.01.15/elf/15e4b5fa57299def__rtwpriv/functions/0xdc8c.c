// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0000dc8c
// 地址：0xdc8c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000dc8c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0000a172(*(int *)(param_1 + 0x30) + 0x1c);
  return;
}
