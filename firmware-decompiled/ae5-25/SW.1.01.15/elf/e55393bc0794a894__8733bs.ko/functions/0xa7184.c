// 功能：返回表达式 *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x44f0) + 0x94) 的值。
// 名称：halbtcoutsrc_is_autoload_fail
// 地址：0xa7184
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 halbtcoutsrc_is_autoload_fail(int param_1)

{
  return *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x44f0) + 0x94);
}
