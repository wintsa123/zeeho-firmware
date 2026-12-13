// 功能：功能未能确认；可见对 get_bt_nvm_database、hci_can_send_sco_packet_now 的调用。
// 名称：lib_sco_send_request
// 地址：0x568b8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_sco_send_request(void)

{
  int iVar1;
  undefined1 *puVar2;

  *(undefined1 *)(DAT_00159b68 + 0x6ac) = 1;
  iVar1 = get_bt_nvm_database();
  if (((*(char *)(iVar1 + 0xcb) == '\x01') && (*(char *)(DAT_00159b68 + 0x6ac) != '\0')) &&
     (iVar1 = hci_can_send_sco_packet_now(), iVar1 != 0)) {
    *(undefined1 *)(DAT_00159b68 + 0x6ac) = 0;
    puVar2 = (undefined1 *)btMalloc(3);
    if ((puVar2 != (undefined1 *)0x0) &&
       (iVar1 = blueware_create_event(puVar2,BLUEWARE_HCI_SCO_MORE_SPACE_IND_STRUCT), iVar1 != 0)) {
      (*blueware_evt_cb)(*puVar2,puVar2 + 1,2);
      btFree(puVar2);
      return;
    }
  }
  return;
}
