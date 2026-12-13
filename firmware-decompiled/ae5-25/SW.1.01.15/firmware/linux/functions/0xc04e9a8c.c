// 功能：功能未能确认。
// 名称：ovl_dentry_set_opaque
// 地址：0xc04e9a8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_dentry_set_opaque(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 100) + 0x10) = param_2;
  return;
}
