// 功能：实现 plist_array_get_item_index：查询、读取或获取所需数据；调用 plist_get_parent、plist_get_node_type、node_first_child、node_next_sibling，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：plist_array_get_item_index
// 地址：0x14e54
// 组件：libplist.so
// 反编译器：Ghidra 12.2

int plist_array_get_item_index(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = plist_get_parent();
  iVar2 = plist_get_node_type();
  if (iVar2 != 4) {
    return 0;
  }
  if ((((iVar1 != 0) && (*(int **)(iVar1 + 0x20) != (int *)0x0)) && (**(int **)(iVar1 + 0x20) != 0))
     && (param_1 != 0)) {
    iVar1 = node_first_child();
    iVar2 = 0;
    while (iVar1 != 0) {
      if (iVar1 == param_1) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar1 = node_next_sibling();
    }
  }
  return -1;
}
