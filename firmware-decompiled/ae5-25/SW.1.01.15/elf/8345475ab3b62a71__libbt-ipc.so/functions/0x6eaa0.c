// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：goep_client_can_send
// 地址：0x6eaa0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 goep_client_can_send(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [16];

  linked_list_iterator_init(auStack_1c,&DAT_0016a8f8);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
  } while (*(ushort *)(iVar1 + 4) != param_1);
  if (*(short *)(iVar1 + 0x16) == 0) {
    uVar2 = rfcomm_can_send_packet_now(*(undefined2 *)(iVar1 + 0x18));
    return uVar2;
  }
  uVar2 = l2cap_can_send_packet_now(*(undefined2 *)(iVar1 + 0x18));
  return uVar2;
}
