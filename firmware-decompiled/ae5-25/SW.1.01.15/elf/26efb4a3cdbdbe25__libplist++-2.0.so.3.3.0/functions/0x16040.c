// 功能：功能未能确认；可见对 plist_get_node_type、PList::Node::FromPlist 的调用。
// 名称：FUN_00016040
// 地址：0x16040
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00016040(void *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = plist_get_node_type();
  if (iVar2 - 4U < 2) {
    uVar1 = PList::Node::FromPlist(param_1,(Node *)0x0);
    return uVar1;
  }
  plist_free(param_1);
  return 0;
}
