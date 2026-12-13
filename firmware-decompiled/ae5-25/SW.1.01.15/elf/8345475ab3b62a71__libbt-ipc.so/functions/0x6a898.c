// 功能：功能未能确认；可见对 hci_reserve_packet_buffer、get_bt_nvm_database 的调用。
// 名称：lib_hfp_hf_send_sco_data
// 地址：0x6a898
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_hfp_hf_send_sco_data(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  hci_reserve_packet_buffer();
  iVar1 = get_bt_nvm_database();
  if ((*(char *)(iVar1 + 0xcb) == '\x01') && (iVar1 = hci_is_packet_buffer_reserved(), iVar1 != 0))
  {
    iVar4 = DAT_00159b68 + 0x81;
    uVar2 = little_endian_read_16(iVar4,0);
    iVar1 = hci_can_send_prepared_sco_packet_now();
    if (iVar1 != 0) {
      iVar1 = hci_connection_for_handle(uVar2 & 0xfff);
      if (iVar1 == 0) {
        hci_release_packet_buffer();
        return 0x5a;
      }
                    /* WARNING: Could not recover jumptable at 0x00056bce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(int *)(DAT_00159b68 + 4) + 0x18))(3,iVar4,param_1);
      return uVar3;
    }
    hci_release_packet_buffer();
  }
  return 0x59;
}
