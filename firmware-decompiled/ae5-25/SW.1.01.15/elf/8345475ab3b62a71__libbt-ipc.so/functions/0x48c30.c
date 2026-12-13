// 功能：功能未能确认；可见对 avrcp_ct_get_connected_device、bd_addr_to_str 的调用。
// 名称：browsing_connect_remote
// 地址：0x48c30
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void browsing_connect_remote(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined2 uStack_14;

  iVar1 = avrcp_ct_get_connected_device(&local_18);
  if ((iVar1 != 0) && (DAT_00126c30 == 1)) {
    uVar2 = bd_addr_to_str(&local_18);
    bw_debug(0,"%s,%s","browsing_connect_remote",uVar2);
    _DAT_00126c34 = local_18;
    DAT_00126c38 = uStack_14;
    iVar1 = lib_avbp_ct_connect(&DAT_00126c34,&DAT_00126c2c);
    if (iVar1 == 0) {
      browsing_set_state(2);
    }
  }
  return;
}
