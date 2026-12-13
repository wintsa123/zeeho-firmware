// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 100) + 4) 的值。
// 名称：ovl_dir_cache
// 地址：0xc04e9a38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_dir_cache(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 100) + 4);
}
