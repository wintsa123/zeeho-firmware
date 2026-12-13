// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：l2cap_get_remote_mtu_for_local_cid
// 地址：0x5e5fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined2 l2cap_get_remote_mtu_for_local_cid(uint param_1)

{
  int iVar1;
  undefined1 auStack_1c [16];

  if (param_1 < 0x40) {
    return 0;
  }
  linked_list_iterator_init(auStack_1c,&DAT_0015a2e4);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
  } while (*(ushort *)(iVar1 + 8) != param_1);
  return *(undefined2 *)(iVar1 + 0x30);
}
