// 功能：功能未能确认；可见对 plist_new_plist_data、plist_new_node 的调用。
// 名称：plist_new_real
// 地址：0x14c2e
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_new_real(void)

{
  undefined8 *puVar1;
  undefined8 in_d0;

  puVar1 = (undefined8 *)plist_new_plist_data();
  *puVar1 = in_d0;
  *(undefined4 *)(puVar1 + 1) = 8;
  *(undefined4 *)((int)puVar1 + 0xc) = 0;
  *(undefined4 *)(puVar1 + 2) = 2;
  plist_new_node();
  return;
}
