// 功能：功能未能确认；可见对 plist_get_node_type、node_n_children 的调用。
// 名称：plist_array_get_size
// 地址：0x14e18
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 plist_array_get_size(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar2 = plist_get_node_type(), iVar2 != 4)) {
    return 0;
  }
  uVar1 = node_n_children(param_1);
  return uVar1;
}
