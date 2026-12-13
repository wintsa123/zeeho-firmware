// 功能：功能未能确认；可见对 plist_get_parent、plist_get_node_type 的调用。
// 名称：plist_dict_item_get_key
// 地址：0x17504
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 plist_dict_item_get_key(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  plist_get_parent();
  iVar1 = plist_get_node_type();
  if (iVar1 == 5) {
    uVar2 = FUN_00018338(param_1);
    return uVar2;
  }
  return 0;
}
