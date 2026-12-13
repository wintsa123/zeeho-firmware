// 功能：功能未能确认。
// 名称：ovl_set_dir_cache
// 地址：0xc04e9a40
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_set_dir_cache(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 100) + 4) = param_2;
  return;
}
