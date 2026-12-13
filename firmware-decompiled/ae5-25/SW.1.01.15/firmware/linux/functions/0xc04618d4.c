// 功能：功能未能确认；可见对 radix_tree_lookup 的调用。
// 名称：page_cache_next_hole
// 地址：0xc04618d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int page_cache_next_hole(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 != 0) {
    param_3 = param_2 + param_3;
    do {
      iVar1 = radix_tree_lookup(param_1 + 4,param_2);
      if (iVar1 == 0) {
        return param_2;
      }
      if (iVar1 << 0x1e < 0) {
        return param_2;
      }
      param_2 = param_2 + 1;
      if (param_2 == 0) {
        return 0;
      }
    } while (param_2 != param_3);
  }
  return param_2;
}
