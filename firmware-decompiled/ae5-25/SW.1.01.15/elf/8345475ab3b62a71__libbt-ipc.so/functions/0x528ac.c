// 功能：功能未能确认；可见对 app_is_profile_enabled、lib_hid_device_unregister_service 的调用。
// 名称：hid_kbd_set_state
// 地址：0x528ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hid_kbd_set_state(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_20 [8];

  uVar1 = DAT_00159704;
  iVar2 = app_is_profile_enabled(0x200);
  if (iVar2 != 0 && uVar1 != param_1) {
    if (param_1 == 0) {
      if ((uVar1 == 1) && (DAT_0015971c != 0)) {
        lib_hid_device_unregister_service();
        DAT_0015971c = 0;
      }
    }
    else if (param_1 == 1) {
      if (uVar1 == 0) {
        DAT_0015971c = lib_hid_device_register_service(1,&DAT_00159720,&DAT_0009e7b8,0xf1);
        if (DAT_0015971c == 0) {
          bw_debug(0,"lib_hid_device_register_service failed");
        }
      }
      else if (uVar1 == 2) {
        app_stop_connector(0x200);
      }
      _DAT_0015970e = 0;
      _DAT_00159711 = 0;
      _DAT_00159716 = 0;
      theAPP._12_2_ = theAPP._12_2_ & 0xfdff;
      iVar2 = get_fifo_instance();
      iVar2 = (**(code **)(iVar2 + 4))(0x17);
      if (iVar2 != 0) {
        iVar2 = get_fifo_instance();
        (**(code **)(iVar2 + 8))(0x17);
      }
    }
    else if (param_1 == 3) {
      if ((int)uVar1 < 3) {
        puVar4 = (undefined4 *)get_fifo_instance();
        (*(code *)*puVar4)(0x17,0,0x80);
        app_refresh_paired_list(&DAT_00159708,0x200);
      }
      iVar2 = get_fifo_instance();
      (**(code **)(iVar2 + 0xc))(0x17);
      theAPP._12_2_ = theAPP._12_2_ | 0x200;
      app_stop_connector();
      iVar2 = app_is_profile_enabled(8);
      if ((iVar2 != 0) && (iVar2 = app_is_profile_enabled(0x20), iVar2 == 0)) {
        uVar3 = bd_addr_to_str(&DAT_00159708);
        bw_debug(0,"current hid addr %s",uVar3);
        iVar2 = hfp_sink_get_connected_device(auStack_20);
        if (iVar2 != 0) {
          uVar3 = bd_addr_to_str(auStack_20);
          bw_debug(0,"current hfp addr %s",uVar3);
        }
      }
    }
    DAT_00159704 = param_1;
    bw_debug(0,"hid_kbd_set_state,%u:%u",uVar1,param_1);
    app_update_profile_state(0x200,uVar1 & 0xff,param_1 & 0xff,0,&DAT_00159708);
  }
  return;
}
