// 功能：将调用转交给 plist_dict_set_item，不传入参数。
// 名称：plist_dict_insert_item
// 地址：0x15080
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_dict_insert_item(void)

{
  plist_dict_set_item();
  return;
}
