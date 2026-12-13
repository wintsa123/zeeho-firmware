// 功能：调用 plist_data_compare 并返回其结果。
// 名称：plist_compare_node_value
// 地址：0x15440
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined1 plist_compare_node_value(void)

{
  undefined1 uVar1;

  uVar1 = plist_data_compare();
  return uVar1;
}
