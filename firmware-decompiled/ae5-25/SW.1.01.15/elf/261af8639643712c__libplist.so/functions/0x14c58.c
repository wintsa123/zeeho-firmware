// 功能：实现 plist_new_data：初始化、分配或创建对象并建立所需关联；调用 plist_new_plist_data、malloc、memcpy、plist_new_node。
// 名称：plist_new_data
// 地址：0x14c58
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_new_data(void *param_1,undefined4 param_2,size_t param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void *__dest;

  puVar1 = (undefined4 *)plist_new_plist_data();
  puVar1[4] = 7;
  __dest = malloc(param_3);
  *puVar1 = __dest;
  memcpy(__dest,param_1,param_3);
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  plist_new_node(puVar1);
  return;
}
