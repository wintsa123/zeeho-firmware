// 功能：实现 plist_new_array：初始化、分配或创建对象并建立所需关联；调用 plist_new_plist_data、plist_new_node，读写参数对象字段。
// 名称：plist_new_array
// 地址：0x14b8e
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_new_array(void)

{
  int iVar1;

  iVar1 = plist_new_plist_data();
  *(undefined4 *)(iVar1 + 0x10) = 4;
  plist_new_node();
  return;
}
