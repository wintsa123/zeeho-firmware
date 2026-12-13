// 功能：功能未能确认；可见对 plist_get_node_type、plist_array_get_item 的调用。
// 名称：plist_array_remove_item
// 地址：0x17434
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_array_remove_item(int param_1,uint param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = plist_get_node_type();
  if ((0x7ffffffe < param_2 || iVar1 != 4) ||
     (iVar1 = plist_array_get_item(param_1,param_2), iVar1 == 0)) {
    return;
  }
  if (**(int **)(param_1 + 0xc) != 0) {
    FUN_00012158(**(int **)(param_1 + 0xc),param_2);
  }
  plist_free(iVar1);
  return;
}
