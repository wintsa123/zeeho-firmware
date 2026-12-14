// 功能：按连接句柄在 HCI 连接链表中查找连接记录。
// 名称：hci_connection_for_handle
// 地址：0x56388
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int hci_connection_for_handle(uint param_1)

{
  int iVar1;
  undefined1 auStack_1c [16];

  linked_list_iterator_init(auStack_1c,DAT_00159b68 + 0x7c);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
  } while (*(ushort *)(iVar1 + 10) != param_1);
  return iVar1;
}
