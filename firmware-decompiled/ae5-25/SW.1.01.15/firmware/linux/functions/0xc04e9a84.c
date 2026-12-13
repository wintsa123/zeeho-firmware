// 功能：返回表达式 *(undefined1 *)(*(int *)(param_1 + 100) + 0x10) 的值。
// 名称：ovl_dentry_is_opaque
// 地址：0xc04e9a84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 ovl_dentry_is_opaque(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 100) + 0x10);
}
