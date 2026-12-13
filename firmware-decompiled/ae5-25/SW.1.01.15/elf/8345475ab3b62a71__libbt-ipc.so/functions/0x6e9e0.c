// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：goep_client_disconnect
// 地址：0x6e9e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 goep_client_disconnect(uint param_1)

{
  int iVar1;
  undefined1 auStack_1c [16];

  linked_list_iterator_init(auStack_1c,&DAT_0016a8f8);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      return 2;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
  } while (*(ushort *)(iVar1 + 4) != param_1);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    l2cap_disconnect(*(undefined2 *)(iVar1 + 0x18),0);
    return 0;
  }
  rfcomm_disconnect(*(undefined2 *)(iVar1 + 0x18));
  return 0;
}
