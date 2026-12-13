// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：goep_client_set_connection_id
// 地址：0x6ea34
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void goep_client_set_connection_id(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_1c [12];

  linked_list_iterator_init(auStack_1c,&DAT_0016a8f8);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
  } while (*(ushort *)(iVar1 + 4) != param_1);
  *(undefined4 *)(iVar1 + 0x20) = param_2;
  return;
}
