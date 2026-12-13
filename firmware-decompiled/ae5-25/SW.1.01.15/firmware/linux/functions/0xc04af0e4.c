// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：nsfs_show_path
// 地址：0xc04af0e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nsfs_show_path(undefined4 param_1,int param_2)

{
  seq_printf(param_1,"%s:[%lu]",**(undefined4 **)(param_2 + 100),
             *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x24));
  return 0;
}
