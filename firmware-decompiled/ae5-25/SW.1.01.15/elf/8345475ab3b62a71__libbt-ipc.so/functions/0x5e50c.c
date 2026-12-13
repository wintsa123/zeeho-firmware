// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：l2cap_can_send_packet_now
// 地址：0x5e50c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint l2cap_can_send_packet_now(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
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
  if (*(int *)(iVar1 + 0x5c) != 3) {
    uVar2 = hci_can_send_acl_packet_now(*(undefined2 *)(iVar1 + 0x28));
    return uVar2;
  }
  uVar2 = (uint)*(ushort *)(iVar1 + 0x50);
  if ((uint)*(ushort *)(iVar1 + 0x60) <= (uint)*(ushort *)(iVar1 + 0x50)) {
    uVar2 = (uint)*(ushort *)(iVar1 + 0x60);
  }
  iVar3 = (uint)*(byte *)(iVar1 + 0x6f) - (uint)*(byte *)(iVar1 + 0x70);
  if (uVar2 < *(ushort *)(iVar1 + 0x30)) {
    iVar1 = __aeabi_idiv(*(ushort *)(iVar1 + 0x30) + uVar2 + 1);
    uVar2 = (uint)(iVar1 <= iVar3);
  }
  else if (iVar3 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
