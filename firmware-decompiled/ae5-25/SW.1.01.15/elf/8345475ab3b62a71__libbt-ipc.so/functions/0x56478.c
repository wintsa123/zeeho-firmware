// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：hci_get_primary_connection
// 地址：0x56478
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hci_get_primary_connection(void)

{
  int iVar1;
  undefined1 auStack_14 [12];

  linked_list_iterator_init(auStack_14,DAT_00159b68 + 0x7c);
  iVar1 = linked_list_iterator_has_next(auStack_14);
  if (iVar1 != 0) {
    linked_list_iterator_next(auStack_14);
  }
  return;
}
