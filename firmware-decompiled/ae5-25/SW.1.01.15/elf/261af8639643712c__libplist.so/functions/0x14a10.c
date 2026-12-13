// 功能：将调用转交给 node_create。
// 名称：plist_new_node
// 地址：0x14a10
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_new_node(undefined4 param_1)

{
  node_create(0,param_1);
  return;
}
