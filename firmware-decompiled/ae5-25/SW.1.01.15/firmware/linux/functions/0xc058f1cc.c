// 功能：功能未能确认；可见对 _set_bit、regcache_set_val 的调用。
// 名称：regcache_rbtree_set_register
// 地址：0xc058f1cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void regcache_rbtree_set_register
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  _set_bit(param_3,param_2[1]);
  regcache_set_val(param_1,*param_2,param_3,param_4);
  return;
}
