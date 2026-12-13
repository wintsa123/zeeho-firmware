// 功能：功能未能确认；可见对 alpha_map_free 的调用。
// 名称：trie_free
// 地址：0x11960
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void trie_free(undefined4 *param_1)

{
  alpha_map_free(*param_1);
  FUN_00010dac(param_1[1]);
  FUN_00011544(param_1[2]);
  free(param_1);
  return;
}
