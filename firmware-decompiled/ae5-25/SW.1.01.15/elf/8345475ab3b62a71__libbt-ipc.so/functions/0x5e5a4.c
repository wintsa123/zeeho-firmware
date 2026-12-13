// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：l2cap_can_send_prepared_packet_now
// 地址：0x5e5a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 l2cap_can_send_prepared_packet_now(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [16];

  if (param_1 < 0x40) {
    return 0x5f;
  }
  linked_list_iterator_init(auStack_1c,&DAT_0015a2e4);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      return 0x5f;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
  } while (*(ushort *)(iVar1 + 8) != param_1);
  if (*(int *)(iVar1 + 0x5c) == 3) {
    return 0;
  }
  uVar2 = hci_can_send_prepared_acl_packet_now(*(undefined2 *)(iVar1 + 0x28));
  return uVar2;
}
