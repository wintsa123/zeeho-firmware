// 功能：实现 plist_get_node_type：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：plist_get_node_type
// 地址：0x170e0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 plist_get_node_type(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return 10;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10);
}
