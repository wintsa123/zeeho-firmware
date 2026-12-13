// 功能：功能未能确认；可见对 nl_data_free 的调用。
// 名称：FUN_0002bba4
// 地址：0x2bba4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002bba4(undefined4 param_1,int param_2)

{
  nl_data_free(*(undefined4 *)(param_2 + 4));
  nl_data_free(*(undefined4 *)(param_2 + 8));
  return;
}
