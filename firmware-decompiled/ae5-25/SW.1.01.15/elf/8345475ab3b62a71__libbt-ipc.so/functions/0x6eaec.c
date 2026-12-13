// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：goep_client_request_can_send_now
// 地址：0x6eaec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void goep_client_request_can_send_now(uint param_1)

{
  int iVar1;
  undefined1 auStack_1c [16];

  linked_list_iterator_init(auStack_1c,&DAT_0016a8f8);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
  } while (*(ushort *)(iVar1 + 4) != param_1);
  if (*(short *)(iVar1 + 0x16) == 0) {
    rfcomm_request_can_send_now_event(*(undefined2 *)(iVar1 + 0x18));
    return;
  }
  l2cap_request_can_send_now_event(*(undefined2 *)(iVar1 + 0x18));
  return;
}
