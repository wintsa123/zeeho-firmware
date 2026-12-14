// 功能：按蓝牙地址与连接类型在 HCI 连接链表中查找连接记录。
// 名称：hci_connection_for_bd_addr_and_type
// 地址：0x563f4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int hci_connection_for_bd_addr_and_type(void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [16];

  linked_list_iterator_init(auStack_24,DAT_00159b68 + 0x7c);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_24);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = linked_list_iterator_next(auStack_24);
  } while ((*(int *)(iVar1 + 0xc) != param_2) ||
          (iVar2 = memcmp(param_1,(void *)(iVar1 + 4),6), iVar2 != 0));
  return iVar1;
}
