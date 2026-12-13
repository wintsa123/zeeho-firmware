// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：hci_le_connecting_connection
// 地址：0x56440
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* hci_le_connecting_connection() */

int hci_le_connecting_connection(void)

{
  int iVar1;
  undefined1 auStack_14 [12];

  linked_list_iterator_init(auStack_14,DAT_00159b68 + 0x7c);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_14);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = linked_list_iterator_next(auStack_14);
  } while (1 < *(uint *)(iVar1 + 0xc));
  return iVar1;
}
