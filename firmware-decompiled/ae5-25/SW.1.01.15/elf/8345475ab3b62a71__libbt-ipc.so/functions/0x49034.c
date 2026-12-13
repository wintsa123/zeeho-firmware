// 功能：功能未能确认；可见对 avrcp_ct_get_coverart_psm、avrcp_ct_get_connected_device 的调用。
// 名称：coverart_connect_remote
// 地址：0x49034
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void coverart_connect_remote(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined2 uStack_14;

  iVar1 = avrcp_ct_get_coverart_psm();
  iVar2 = avrcp_ct_get_connected_device(&local_18);
  if ((iVar1 != 0 && iVar2 != 0) && (DAT_00126c48 == 1)) {
    uVar3 = bd_addr_to_str(&local_18);
    bw_debug(0,"%s,%s,0x%04x","coverart_connect_remote",uVar3,iVar1);
    DAT_00126c4c = local_18;
    DAT_00126c50 = uStack_14;
    iVar1 = lib_bip_client_connect(&local_18,iVar1);
    if (iVar1 == 0) {
      coverart_set_state(2);
    }
  }
  return;
}
