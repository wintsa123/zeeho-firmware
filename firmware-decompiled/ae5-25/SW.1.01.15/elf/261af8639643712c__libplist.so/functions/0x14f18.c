// 功能：实现 plist_dict_get_size：检查条件或比较数据并返回判断结果；调用 plist_get_node_type、node_n_children，根据条件分支处理，返回处理结果。
// 名称：plist_dict_get_size
// 地址：0x14f18
// 组件：libplist.so
// 反编译器：Ghidra 12.2

uint plist_dict_get_size(int param_1)

{
  uint uVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar2 = plist_get_node_type(), iVar2 != 5)) {
    uVar1 = 0;
  }
  else {
    uVar1 = node_n_children(param_1);
    uVar1 = uVar1 >> 1;
  }
  return uVar1;
}
