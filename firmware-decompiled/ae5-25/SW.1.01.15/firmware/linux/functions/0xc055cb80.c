// 功能：功能未能确认；可见对 input_set_keycode 的调用。
// 名称：setkeycode_helper
// 地址：0xc055cb80
// 组件：Linux
// 反编译器：Ghidra 12.2

bool setkeycode_helper(int param_1,int param_2)

{
  int iVar1;

  iVar1 = input_set_keycode(*(undefined4 *)(param_1 + 0xc));
  *(int *)(param_2 + 0x28) = iVar1;
  return iVar1 == 0;
}
