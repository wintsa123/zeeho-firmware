// 功能：返回 HCI 连接链表中首个连接的句柄。
// 名称：hci_connection_get_handle
// 地址：0x563c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined2 hci_connection_get_handle(void)

{
  int iVar1;
  undefined1 auStack_14 [12];

  linked_list_iterator_init(auStack_14,DAT_00159b68 + 0x7c);
  iVar1 = linked_list_iterator_has_next(auStack_14);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = linked_list_iterator_next(auStack_14);
  return *(undefined2 *)(iVar1 + 10);
}
