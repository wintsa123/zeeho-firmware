// 功能：返回表达式 **(undefined4 **)(param_1 + 100) 的值。
// 名称：ovl_dentry_upper
// 地址：0xc04e99fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_dentry_upper(int param_1)

{
  return **(undefined4 **)(param_1 + 100);
}
