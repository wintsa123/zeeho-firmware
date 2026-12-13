// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：l2cap_unregister_service
// 地址：0x61250
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void l2cap_unregister_service(uint param_1)

{
  int iVar1;
  undefined1 auStack_1c [12];

  linked_list_iterator_init(auStack_1c,&DAT_0015a2e8);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
  } while (*(ushort *)(iVar1 + 4) != param_1);
  linked_list_remove(&DAT_0015a2e8,iVar1);
  btFree(iVar1);
  linked_list_empty(&DAT_0015a2e8);
  return;
}
