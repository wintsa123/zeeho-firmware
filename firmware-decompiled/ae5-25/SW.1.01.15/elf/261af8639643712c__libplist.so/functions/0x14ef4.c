// 功能：实现 plist_array_remove_item：清理、释放相关资源或注销对象；调用 plist_get_node_type、plist_array_get_item、plist_free，根据条件分支处理。
// 名称：plist_array_remove_item
// 地址：0x14ef4
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_array_remove_item(int param_1,undefined4 param_2)

{
  int iVar1;

  if (((param_1 == 0) || (iVar1 = plist_get_node_type(), iVar1 != 4)) ||
     (iVar1 = plist_array_get_item(param_1,param_2), iVar1 == 0)) {
    return;
  }
  plist_free();
  return;
}
