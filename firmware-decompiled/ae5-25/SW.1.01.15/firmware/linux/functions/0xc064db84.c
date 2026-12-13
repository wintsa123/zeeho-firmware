// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：xt_table_seq_show
// 地址：0xc064db84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xt_table_seq_show(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_2 + 0x20) == '\0') {
    return 0;
  }
  seq_printf(param_1,"%s\n",param_2 + 0x20,*(char *)(param_2 + 0x20),param_4);
  return 0;
}
